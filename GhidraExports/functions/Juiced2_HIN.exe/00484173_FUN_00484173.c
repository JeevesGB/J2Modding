// FUN_00484173 at 00484173

uint FUN_00484173(void)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  float10 fVar6;
  float fVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(unaff_ESI + 0x270);
  fVar6 = FUN_0040d723();
  if ((*(float *)(unaff_ESI + 0x150) < *(float *)(unaff_ESI + 0x154)) &&
     (*(float *)(unaff_ESI + 0x150) == 0.0)) {
    fVar7 = (float)iVar4;
    if (iVar4 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    if (fVar7 < *(float *)(unaff_ESI + 0x158)) {
      if (((float)fVar6 < *(float *)(unaff_ESI + 0x264)) &&
         (*(float *)(unaff_ESI + 0x40) <= 0.0 && *(float *)(unaff_ESI + 0x40) != 0.0)) {
        uVar3 = FUN_004010f2();
        uVar3 = uVar3 & 7;
        if ((*(int **)(unaff_ESI + 0xbc) != (int *)0x0) &&
           ((*(int *)(unaff_ESI + 0xc4 + uVar3 * 8) != -1 &&
            (iVar4 = (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x5c))(), iVar4 == 0)))) {
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x48))(*(undefined4 *)(unaff_ESI + 0x25c));
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x40))(*(undefined4 *)(unaff_ESI + 0x260));
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x30))(*(undefined4 *)(unaff_ESI + 0x268));
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x38))(10000);
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x3c))(0);
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x18))
                    (*(undefined4 *)(unaff_ESI + 0xc0 + uVar3 * 8),
                     *(undefined4 *)(unaff_ESI + 0xc4 + uVar3 * 8));
          (**(code **)(**(int **)(unaff_ESI + 0xbc) + 0x10))();
          *(undefined4 *)(unaff_ESI + 0x40) = *(undefined4 *)(unaff_ESI + 0x26c);
        }
      }
      *(undefined4 *)(unaff_ESI + 0x44) = *(undefined4 *)(unaff_ESI + 0x274);
      *(undefined4 *)(unaff_ESI + 0x1c8) = 0x3f000000;
    }
  }
  iVar4 = *(int *)(DAT_007a08e8 + 4);
  fVar7 = *(float *)(iVar4 + 0x24);
  *(float *)(unaff_ESI + 0x40) = *(float *)(unaff_ESI + 0x40) - fVar7;
  fVar7 = *(float *)(unaff_ESI + 0x44) - fVar7;
  fVar1 = *(float *)(unaff_ESI + 0x150);
  uVar3 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   CONCAT11((fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0,(char)iVar4));
  *(float *)(unaff_ESI + 0x44) = fVar7;
  if (((fVar1 != 0.0) || (fVar7 < 0.0)) || (*(uint *)(unaff_ESI + 0x278) == 0)) {
    uVar8 = 0x3f800000;
  }
  else {
    uVar5 = FUN_004010f2();
    uVar2 = *(uint *)(unaff_ESI + 0x278);
    uVar3 = uVar5 / uVar2;
    if (uVar5 % uVar2 == 1) {
      uVar8 = 0x3f000000;
    }
    else {
      uVar8 = 0x3f800000;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x1c8) = uVar8;
  return uVar3;
}

