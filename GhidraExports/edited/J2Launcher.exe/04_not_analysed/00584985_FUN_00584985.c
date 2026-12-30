// FUN_00584985 at 00584985

undefined4 __thiscall FUN_00584985(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  uVar1 = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
  iVar2 = (*DAT_00cc75ae)(uVar1,0x2d4800,0,0,0,0,&local_8,0);
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 2;
    uVar1 = (*DAT_00cc7492)();
    *(undefined4 *)(param_1 + 8) = uVar1;
    _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
  }
  return 0;
}

