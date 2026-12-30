// FUN_00641b10 at 00641b10

int * FUN_00641b10(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x18,0x10,0,0,piVar1);
  if (iVar2 == 0) {
LAB_00641b5a:
    *param_1 = 0;
    return param_1;
  }
  iVar2 = FUN_00641900();
  if (iVar2 != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x40000000) != 0) {
      FUN_005a0220();
      goto LAB_00641b5a;
    }
    LOCK();
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x8000000;
    UNLOCK();
  }
  *param_1 = iVar2;
  return param_1;
}

