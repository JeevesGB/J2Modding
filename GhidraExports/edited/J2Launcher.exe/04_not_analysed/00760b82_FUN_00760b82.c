// FUN_00760b82 at 00760b82

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_00760b82(void)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  undefined4 *puVar6;
  bool bVar7;
  
  FUN_005d811c();
  if (DAT_00a2e070 == 0) {
    pvVar2 = operator_new(0x10014);
    *(void **)(unaff_EBP + -0x20) = pvVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pvVar2 == (void *)0x0) {
      DAT_00a2e070 = 0;
    }
    else {
      DAT_00a2e070 = FUN_00760d4e();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if ((DAT_00a2e070 != 0) && (cVar1 = FUN_00760701(), cVar1 != '\0')) {
      FUN_0061e684(&DAT_00aea508);
      *(undefined4 *)(unaff_EBP + -4) = 1;
      iVar3 = FUN_0061e51a(0);
      if (iVar3 == 0) {
        iVar3 = FUN_0061e48e();
      }
      puVar6 = (undefined4 *)(unaff_EBP + -0x60);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      *(undefined4 *)(unaff_EBP + -100) = 0x44;
      uVar4 = FUN_00489380(unaff_EBP + -0x1c74,s__s___s__00c7d998,iVar3,&DAT_00a2df60);
      iVar3 = (*DAT_00cc749e)(0,uVar4,0,0,1,0,0,0,unaff_EBP + -100,unaff_EBP + -0x1c);
      bVar7 = iVar3 != 0;
      if (*(int *)(unaff_EBP + -0x874) != 0) {
        _free(*(void **)(unaff_EBP + -0x874));
      }
      if (bVar7) {
        DAT_00a2e078 = *(undefined4 *)(unaff_EBP + -0x1c);
        (*DAT_00cc74aa)(*(undefined4 *)(unaff_EBP + -0x18));
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0061e618();
      goto LAB_00760cb5;
    }
  }
  bVar7 = false;
LAB_00760cb5:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return bVar7;
}

