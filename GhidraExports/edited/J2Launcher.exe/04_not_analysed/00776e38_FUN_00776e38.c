// FUN_00776e38 at 00776e38

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __fastcall FUN_00776e38(int param_1)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  
  *(int *)(unaff_EBP + -8) = (param_1 + 7) / 8;
  iVar5 = (param_1 + -1) % 8;
  *(int *)(unaff_EBP + -0xc) = iVar5;
  pbVar2 = (byte *)FUN_007635ad(*(undefined4 *)(unaff_EBP + -8),s___crypto_bn_bn_rand_c_00c85974);
  if (pbVar2 == (byte *)0x0) {
    FUN_00762a94(3,0x7f,0x41,s___crypto_bn_bn_rand_c_00c85974,0x89);
    goto LAB_00776f96;
  }
  FID_conflict___time32((__time32_t *)(unaff_EBP + -0x14));
  FUN_007703b1(unaff_EBP + -0x14,4,0);
  iVar6 = 0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    iVar3 = FUN_007703de(pbVar2,*(undefined4 *)(unaff_EBP + -8));
    if (0 < iVar3) goto LAB_00776ee2;
  }
  else {
    iVar3 = FUN_007703f4();
    if (iVar3 != -1) {
LAB_00776ee2:
      if ((*(int *)(unaff_EBP + 8) == 2) && (0 < *(int *)(unaff_EBP + -8))) {
        do {
          FUN_007703f4(unaff_EBP + -1,1);
          if ((*(byte *)(unaff_EBP + -1) < 0x80) || (iVar6 < 1)) {
            if (*(byte *)(unaff_EBP + -1) < 0x2a) {
              pbVar2[iVar6] = 0;
            }
            else if (*(byte *)(unaff_EBP + -1) < 0x54) {
              pbVar2[iVar6] = 0xff;
            }
          }
          else {
            pbVar2[iVar6] = pbVar2[iVar6 + -1];
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(unaff_EBP + -8));
      }
      if (*(int *)(unaff_EBP + 0x10) != -1) {
        if (*(int *)(unaff_EBP + 0x10) == 0) {
          bVar4 = (byte)*(undefined4 *)(unaff_EBP + -0xc);
          cVar1 = '\x01';
        }
        else {
          if (*(int *)(unaff_EBP + -0xc) == 0) {
            pbVar2[1] = pbVar2[1] | 0x80;
            *pbVar2 = 1;
            goto LAB_00776f56;
          }
          bVar4 = (char)*(int *)(unaff_EBP + -0xc) - 1;
          cVar1 = '\x03';
        }
        *pbVar2 = *pbVar2 | cVar1 << (bVar4 & 0x1f);
      }
LAB_00776f56:
      *pbVar2 = *pbVar2 & ~(byte)(0xff << ((char)iVar5 + 1U & 0x1f));
      if (*(int *)(unaff_EBP + 0x14) != 0) {
        pbVar2[*(int *)(unaff_EBP + -8) + -1] = pbVar2[*(int *)(unaff_EBP + -8) + -1] | 1;
      }
      iVar5 = FUN_0076b106(pbVar2,*(undefined4 *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + 0xc));
      if (iVar5 != 0) {
        *(undefined4 *)(unaff_EBP + -0x10) = 1;
      }
    }
  }
  FUN_0076b8c7(pbVar2,*(undefined4 *)(unaff_EBP + -8));
  FUN_0076374b(pbVar2);
LAB_00776f96:
  return *(undefined4 *)(unaff_EBP + -0x10);
}

