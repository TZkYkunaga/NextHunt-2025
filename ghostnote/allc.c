
void menu(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  puts("1. Add Note");
  puts("2. Delete Note");
  puts("3. Show Note");
  puts("4. Edit Note");
  puts("5. Exit");
  printf("> ");
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


void get_int(void)

{
  long in_FS_OFFSET;
  char local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  read(0,local_28,0xf);
  atoi(local_28);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


void main(void)

{
  undefined4 uVar1;
  
  setup();
  do {
    menu();
    uVar1 = get_int();
    switch(uVar1) {
    default:
      puts("Invalid");
      break;
    case 1:
      add_note();
      break;
    case 2:
      delete_note();
      break;
    case 3:
      show_note();
      break;
    case 4:
      edit_note();
      break;
    case 5:
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  } while( true );
}


void setup(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  setvbuf(stdout,(char *)0x0,2,0);
  setvbuf(stdin,(char *)0x0,2,0);
  setvbuf(stderr,(char *)0x0,2,0);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


void add_note(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  printf("Index (0-%d): ",9);
  iVar2 = get_int();
  if ((iVar2 < 0) || (9 < iVar2)) {
    puts("Invalid index.");
  }
  else if (*(long *)(notes + (long)iVar2 * 8) == 0) {
    printf("Size: ");
    iVar3 = get_int();
    if ((iVar3 < 1) || (0x1000 < iVar3)) {
      puts("Invalid size.");
    }
    else {
      pvVar4 = malloc((long)iVar3);
      *(void **)(notes + (long)iVar2 * 8) = pvVar4;
      *(int *)(note_sizes + (long)iVar2 * 4) = iVar3;
      printf("Content: ");
      read(0,*(void **)(notes + (long)iVar2 * 8),(long)(iVar3 + -1));
      puts("Note added.");
    }
  }
  else {
    puts("Note already exists.");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


void delete_note(void)

{
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  printf("Index: ");
  iVar2 = get_int();
  if (((iVar2 < 0) || (9 < iVar2)) || (*(long *)(notes + (long)iVar2 * 8) == 0)) {
    puts("Invalid index or empty.");
  }
  else {
    free(*(void **)(notes + (long)iVar2 * 8));
    puts("Note deleted.");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


void show_note(void)

{
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  printf("Index: ");
  iVar2 = get_int();
  if (((iVar2 < 0) || (9 < iVar2)) || (*(long *)(notes + (long)iVar2 * 8) == 0)) {
    puts("Invalid index or empty.");
  }
  else {
    printf("Data: ");
    write(1,*(void **)(notes + (long)iVar2 * 8),(long)*(int *)(note_sizes + (long)iVar2 * 4));
    puts("");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

