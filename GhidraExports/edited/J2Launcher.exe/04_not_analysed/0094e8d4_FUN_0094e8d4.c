// FUN_0094e8d4 at 0094e8d4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0094e8d4(void)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_EBP;
  
  FUN_005d811c();
  _memset((void *)(unaff_EBP + -0x110),0,0xff);
  _sprintf((char *)(unaff_EBP + -0x910),s_____s_00cadeac,*(undefined4 *)(unaff_EBP + 8));
  *(undefined1 *)(unaff_EBP + -0x910) = *(undefined1 *)(unaff_EBP + 0xc);
  uVar4 = (*DAT_00cc765e)(unaff_EBP + -0x910);
  if ((uVar4 & 0x10) == 0) {
    iVar5 = (*DAT_00cc7596)(unaff_EBP + -0x910,0x80000000,1,0,3,0,0);
    _memset((void *)(unaff_EBP + -0x2d14),0,0x1000);
    if (iVar5 != -1) {
      iVar6 = (*DAT_00cc76f6)(iVar5,unaff_EBP + 0xc);
      if (((iVar6 == 0) && (*(int *)(unaff_EBP + 0xc) == 0)) ||
         (iVar6 = (*DAT_00cc7426)(iVar5,unaff_EBP + -0x2d14,0x1000,unaff_EBP + -0x10,0), iVar6 == 0)
         ) {
        (*DAT_00cc74aa)(iVar5);
      }
      else {
        (*DAT_00cc74aa)(iVar5);
        if (*(int *)(unaff_EBP + -0x10) != 0) {
          uVar4 = 0;
          if (*(int *)(unaff_EBP + -0x10) != 0) {
            do {
              pcVar1 = (char *)(unaff_EBP + -0x110 + (int)*(char *)(unaff_EBP + -0x2d14 + uVar4));
              cVar2 = *pcVar1;
              if (cVar2 < 0xff) {
                *pcVar1 = cVar2 + '\x01';
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(unaff_EBP + -0x10));
          }
          bVar3 = false;
          uVar4 = 0;
          do {
            if ('\0' < *(char *)(unaff_EBP + -0x110 + uVar4)) {
              if (bVar3) {
                uVar7 = FUN_00489380(unaff_EBP + -0x1d14,s_7001EC59E986DC72A153F32B8F2B4B93_00caddc0
                                     ,unaff_EBP + -0x910);
                *(undefined4 *)(unaff_EBP + -4) = 0;
                FUN_004e1a89(uVar7);
                if (*(int *)(unaff_EBP + -0x914) != 0) {
                  _free(*(void **)(unaff_EBP + -0x914));
                }
                uVar7 = 2;
                goto LAB_0094e9a7;
              }
              bVar3 = true;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0xff);
          uVar8 = FUN_00489380(unaff_EBP + -0x1d14,s_7001EC59E986DC72A153F32B8F2B4B93_00cade30,
                               unaff_EBP + -0x910);
          uVar7 = 1;
          *(undefined4 *)(unaff_EBP + -4) = 1;
          FUN_004e1a89(uVar8);
          if (*(int *)(unaff_EBP + -0x914) != 0) {
            _free(*(void **)(unaff_EBP + -0x914));
          }
          goto LAB_0094e9a7;
        }
      }
    }
    uVar7 = 0;
  }
  else {
    uVar7 = 3;
  }
LAB_0094e9a7:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar7;
}

