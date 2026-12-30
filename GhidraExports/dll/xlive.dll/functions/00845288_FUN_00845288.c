// FUN_00845288 at 00845288

int __thiscall
FUN_00845288(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  DWORD DVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = param_3;
  param_2 = 0;
  iVar1 = FUN_004d4ced(*(undefined4 *)(param_1 + 0x370),&local_8,1,param_4,&param_2,param_5,0);
  if (iVar1 != -1) {
    DVar2 = GetTickCount();
    *(DWORD *)(param_1 + 0x36c) = DVar2;
  }
  return iVar1;
}

