// FUN_0061e740 at 0061e740

void FUN_0061e740(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x88,0x10,0,0,piVar3);
  if (iVar4 == 0) {
LAB_0061e792:
    *unaff_ESI = 0;
    return;
  }
  iVar4 = FUN_00620be0(param_1);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    puVar1 = (uint *)(iVar2 + 8 + iVar4);
    if ((*(uint *)(iVar2 + 8 + iVar4) & 0x40000000) != 0) {
      FUN_0056cd30();
      goto LAB_0061e792;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = iVar4;
  return;
}

