// FUN_005e32d0 at 005e32d0

void FUN_005e32d0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint *puVar1;
  int iVar2;
  int *unaff_retaddr;
  
  iVar2 = (**(code **)(*(int *)*param_4 + 0x14))(0x4c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005e8dc0(4,unaff_retaddr,param_1);
  }
  puVar1 = (uint *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2);
  LOCK();
  *puVar1 = *puVar1 | 0x80000000;
  UNLOCK();
  return;
}

