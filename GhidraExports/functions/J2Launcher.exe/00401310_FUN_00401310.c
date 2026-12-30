// FUN_00401310 at 00401310

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_00401310(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 - 1U < 0x27) {
    uVar2 = (uint)*(byte *)((int)&PTR_caseD_6_004014a0 + iVar1 + 3);
    switch(iVar1) {
    case 1:
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,uVar2);
    case 2:
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,uVar2);
    case 3:
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,uVar2);
    case 4:
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,uVar2);
    case 5:
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,uVar2);
    case 7:
      return CONCAT44(param_2,uVar2);
    case 0x27:
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,uVar2);
    }
  }
  return CONCAT44(param_2,0x8000ffff);
}

