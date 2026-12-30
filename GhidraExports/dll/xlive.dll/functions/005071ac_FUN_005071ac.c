// FUN_005071ac at 005071ac

bool __thiscall FUN_005071ac(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x30) = 1;
  iVar1 = FUN_00506d48(0);
  return -1 < iVar1;
}

