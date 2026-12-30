// FUN_00899d55 at 00899d55

void __thiscall FUN_00899d55(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  **(int **)(param_1 + 0xcb4) = param_2;
  iVar1 = DAT_00a79abc;
  if (param_2 == -1) {
    uVar2 = 0x4c7;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(DAT_00a79abc + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = uVar2;
  return;
}

