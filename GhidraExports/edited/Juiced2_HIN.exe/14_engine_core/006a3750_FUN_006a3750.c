// FUN_006a3750 at 006a3750

void FUN_006a3750(int *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x90,0x10,0,0,piVar3);
  if (iVar4 == 0) {
LAB_006a37aa:
    *unaff_EDI = 0;
    return;
  }
  iVar4 = FUN_006a2760(param_1,param_2,param_3);
  if (iVar4 != 0) {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    puVar1 = (uint *)(iVar2 + 8 + iVar4);
    if ((*(uint *)(iVar2 + 8 + iVar4) & 0x40000000) != 0) {
      FUN_0056cd30();
      goto LAB_006a37aa;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_EDI = iVar4;
  return;
}

