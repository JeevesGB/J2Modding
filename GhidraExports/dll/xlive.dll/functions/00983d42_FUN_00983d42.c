// FUN_00983d42 at 00983d42

int __fastcall FUN_00983d42(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00983d03();
  iVar1 = 0xf;
  do {
    FUN_00983d2b();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}

