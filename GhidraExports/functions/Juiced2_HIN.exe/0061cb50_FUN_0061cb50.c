// FUN_0061cb50 at 0061cb50

void FUN_0061cb50(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_00401063(0x30,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
LAB_0061cb99:
    *unaff_ESI = 0;
    return;
  }
  piVar2 = FUN_0061cbc0(piVar2,param_2);
  if (piVar2 != (int *)0x0) {
    puVar1 = (uint *)(*(int *)(piVar2[2] + 4) + 0xc + (int)piVar2);
    if ((*(uint *)(*(int *)(piVar2[2] + 4) + 0xc + (int)piVar2) & 0x40000000) != 0) {
      FUN_0059b1a0();
      goto LAB_0061cb99;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = piVar2;
  return;
}

