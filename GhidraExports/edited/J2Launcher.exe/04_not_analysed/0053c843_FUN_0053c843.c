// FUN_0053c843 at 0053c843

void FUN_0053c843(int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_408 [256];
  int local_8;
  
  local_8 = param_1 + param_2;
  local_408[0] = param_4;
  iVar2 = -0x7bb078a7;
  iVar1 = FUN_004df691(0x844f8759,0x83fbbee8,local_408);
  *(int *)(iVar2 + (uint)*param_3 * 4) = iVar1 + -1;
  LOCK();
  UNLOCK();
  FUN_004df691(0x844f8794,0x83fbbee7,iVar2,iVar1);
  return;
}

