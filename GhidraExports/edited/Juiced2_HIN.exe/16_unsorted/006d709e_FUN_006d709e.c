// FUN_006d709e at 006d709e

float10 __thiscall FUN_006d709e(void *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  float10 extraout_ST0;
  double in_XMM0_Qa;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  uVar2 = ((ushort)((ulonglong)in_XMM0_Qa >> 0x30) & 0x7fff) + 0xc7e0;
  if (uVar2 < 0x8a9) {
    dVar10 = (in_XMM0_Qa * 10.185916357881302 + 1.080863910568919e+17) - 1.080863910568919e+17;
    dVar11 = (in_XMM0_Qa * 10.185916357881302 + 6755399441055744.0) - 6755399441055744.0;
    dVar3 = in_XMM0_Qa - dVar10 * 0.0981747704247482;
    dVar7 = in_XMM0_Qa - dVar11 * 0.09817477042452083;
    dVar4 = dVar3 - dVar10 * -6.716466596861444e-14;
    dVar8 = dVar7 - dVar11 * 1.6020900947399724e-13;
    iVar1 = ((int)ROUND(in_XMM0_Qa * 10.185916357881302) + 0x72900U & 0x1f) * 0xb0;
    dVar15 = (double)((ulonglong)(dVar10 * 6.716466596857464e-14 + dVar3) & 0xfffffffffffc0000);
    dVar16 = 1.0 / dVar15;
    dVar5 = dVar8 * dVar8;
    dVar9 = dVar8 * dVar8;
    dVar6 = dVar5 * dVar5;
    dVar13 = dVar8 * *(double *)(&DAT_0074ac20 + iVar1) + dVar8 * *(double *)(&DAT_0074ac28 + iVar1)
    ;
    dVar12 = (double)(*(ulonglong *)(&DAT_0074ac38 + iVar1) & (ulonglong)dVar16) -
             *(double *)(&DAT_0074ac10 + iVar1);
    dVar14 = dVar13 - dVar12;
    return (float10)(((dVar6 * dVar6 *
                       (*(double *)(&DAT_0074aba0 + iVar1) * dVar8 +
                        *(double *)(&DAT_0074ab90 + iVar1) +
                        (*(double *)(&DAT_0074abc0 + iVar1) * dVar8 +
                        *(double *)(&DAT_0074abb0 + iVar1)) * dVar5 +
                        *(double *)(&DAT_0074abd0 + iVar1) * dVar6 +
                       (*(double *)(&DAT_0074abf0 + iVar1) * dVar8 +
                        *(double *)(&DAT_0074abe0 + iVar1) +
                       *(double *)(&DAT_0074ac00 + iVar1) * dVar5) * dVar8 * dVar6) +
                       *(double *)(&UNK_0074aba8 + iVar1) * dVar8 +
                       *(double *)(&DAT_0074ab98 + iVar1) +
                       (*(double *)(&UNK_0074abc8 + iVar1) * dVar8 +
                       *(double *)(&DAT_0074abb8 + iVar1)) * dVar9 +
                       *(double *)(&UNK_0074abd8 + iVar1) * dVar9 * dVar9 +
                       (*(double *)(&UNK_0074abf8 + iVar1) * dVar8 +
                        *(double *)(&DAT_0074abe8 + iVar1) +
                       *(double *)(&UNK_0074ac08 + iVar1) * dVar9) * dVar8 * dVar9 * dVar9 +
                       (*(double *)(&DAT_0074ac20 + iVar1) + *(double *)(&DAT_0074ac28 + iVar1)) *
                       (((dVar7 - dVar8) - dVar11 * 1.6020900947399724e-13) -
                       dVar11 * 6.601874416867142e-25) + *(double *)(&DAT_0074ac18 + iVar1) +
                       dVar8 * *(double *)(&DAT_0074ac28 + iVar1) +
                       (dVar8 * *(double *)(&DAT_0074ac20 + iVar1) - dVar13) +
                      (dVar13 - (dVar12 + dVar14))) -
                     ((1.0 - dVar15 * (double)(*(ulonglong *)(&DAT_0074ac38 + iVar1) &
                                              (ulonglong)dVar16)) -
                     ((((dVar3 - dVar4) - dVar10 * -6.716466596861444e-14) -
                      dVar10 * 3.9801982271943437e-26) + (dVar4 - dVar15)) * dVar16) *
                     dVar16 * *(double *)(&DAT_0074ac30 + iVar1)) + dVar14);
  }
  if ((short)uVar2 < 0x8a9) {
    return (float10)((in_XMM0_Qa * 3.602879701896397e+16 + in_XMM0_Qa) * 2.7755575615628914e-17);
  }
  FUN_006d4fef(param_1,param_2,param_3);
  return extraout_ST0;
}

