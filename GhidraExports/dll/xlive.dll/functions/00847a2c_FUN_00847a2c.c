// FUN_00847a2c at 00847a2c

int __thiscall FUN_00847a2c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 4) == 0x103) {
    return 2;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  local_4 = 0;
  iVar1 = FUN_004d4c9f(*(undefined4 *)(iVar3 + 0x370),param_1 + 4,&local_8,0,&local_4);
  if (iVar1 == 1) {
    DVar2 = GetTickCount();
    *(DWORD *)(iVar3 + 0x36c) = DVar2;
  }
  iVar3 = FUN_0084792e(param_2,iVar1,0,0x3e4,local_8);
  if (iVar3 == 0) {
    *param_3 = local_8;
    iVar3 = 0;
  }
  return iVar3;
}

