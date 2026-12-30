// FUN_00414a46 at 00414a46

bool FUN_00414a46(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp((char *)**(undefined4 **)
                              (*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                              *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x10) * 4)
                    ,param_1);
  return (bool)('\x01' - (iVar1 != 0));
}

