// FUN_00591810 at 00591810

undefined4 FUN_00591810(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 uStack_12c;
  undefined2 uStack_126;
  undefined2 uStack_124;
  undefined2 uStack_122;
  undefined2 uStack_120;
  undefined2 uStack_11c;
  undefined4 uStack_11a;
  undefined4 uStack_116;
  undefined4 uStack_da;
  undefined4 uStack_d6;
  undefined4 uStack_98;
  undefined2 uStack_8e;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined2 uStack_88;
  undefined2 uStack_84;
  undefined4 uStack_82;
  undefined4 uStack_7e;
  undefined4 uStack_42;
  undefined4 uStack_3e;
  
  piVar1 = (int *)unaff_ESI[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))
              (piVar1,*(undefined4 *)(unaff_EDI + 4),*(undefined4 *)(unaff_EDI + 8),0,0,0);
    (**(code **)(*(int *)unaff_ESI[2] + 0x14))
              ((int *)unaff_ESI[2],*(undefined4 *)(unaff_EDI + 4),*(undefined4 *)(unaff_EDI + 8),
               &DAT_0076b594,1);
  }
  iVar2 = unaff_ESI[0x48] * 0x58 + unaff_ESI[0x46];
  unaff_ESI[0x48] = unaff_ESI[0x48] + 1;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_EDI + 4);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_EDI + 8);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(unaff_EDI + 0x44);
  *(undefined4 *)(iVar2 + 0x48) = param_1;
  if (unaff_ESI[4] != 0) {
    Ordinal_5314(*(undefined4 *)(unaff_ESI[0x16] * 0x50 + DAT_007adba4),
                 *(undefined4 *)(unaff_EDI + 4),*(undefined4 *)(unaff_EDI + 8),&uStack_12c);
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x50) = uStack_12c;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    FUN_00591b00((void *)0x0,(int)unaff_ESI);
    if (*(int *)((int)*unaff_ESI + 0x34) == 0) {
      uStack_124 = *(undefined2 *)(unaff_ESI + 1);
      uStack_98 = uStack_12c;
      uStack_116 = unaff_ESI[7];
      uStack_11a = unaff_ESI[6];
      uStack_d6 = *(undefined4 *)(unaff_EDI + 8);
      uStack_da = *(undefined4 *)(unaff_EDI + 4);
      uStack_126 = 0;
      uStack_122 = 0xffff;
      uStack_120 = 0xffff;
      uStack_11c = 2;
      FUN_00585a90((void *)*unaff_ESI,(short)param_1,0x94,1);
      uStack_8c = *(undefined2 *)(unaff_ESI + 1);
      uStack_82 = *(undefined4 *)(unaff_EDI + 4);
      uStack_7e = *(undefined4 *)(unaff_EDI + 8);
      uStack_42 = unaff_ESI[6];
      uStack_3e = unaff_ESI[7];
      uStack_8e = 0;
      uStack_8a = 0xffff;
      uStack_88 = 0xffff;
      uStack_84 = 1;
      FUN_00585a90((void *)*unaff_ESI,(short)param_1,0x8e,1);
    }
  }
  return 1;
}

