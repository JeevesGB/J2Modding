// FUN_00470fc3 at 00470fc3

void __fastcall FUN_00470fc3(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar4;
  uint uVar5;
  uint extraout_EDX;
  int *unaff_EDI;
  float fVar6;
  float in_XMM1_Da;
  float fVar7;
  
  if ((unaff_EDI[0xe] == 1) || (unaff_EDI[0xe] == 3)) {
    if (0.0 <= in_XMM1_Da) {
      if (in_XMM1_Da <= 0.0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = 1.0;
      }
    }
    else {
      fVar7 = -1.0;
    }
    if (unaff_EDI[0x10] == 0) {
      if (((float)unaff_EDI[0xf] != 0.0) && (fVar7 != (float)unaff_EDI[0xf])) {
        unaff_EDI[0x11] = 0;
        unaff_EDI[0x10] = 1;
      }
    }
    else if (fVar7 == (float)unaff_EDI[0xf]) {
      fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + (float)unaff_EDI[0x11];
      unaff_EDI[0x11] = (int)fVar6;
      if (0.75 < fVar6) {
        unaff_EDI[0x1b] = unaff_EDI[0x1b] + 1;
        unaff_EDI[0x1c] = 1;
        if (*(int *)(*(int *)(*(int *)(*unaff_EDI + 0x274) + 0x10) + 4) == 1) {
          FUN_00409b54();
          iVar4 = extraout_ECX;
          if (param_1 != 0) {
            FUN_005239db(param_1,(undefined4 *)0x6,1);
            iVar4 = extraout_ECX_00;
          }
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) {
              iVar3 = FUN_0041c36f(iVar4,uVar5);
              iVar4 = extraout_ECX_01;
              uVar5 = extraout_EDX;
              if ((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 0xc), iVar4 == *unaff_EDI)) {
                *(undefined4 *)(iVar3 + 0x38) = 0;
              }
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < 2);
          FUN_00499328();
        }
        unaff_EDI[0x10] = 0;
      }
      if (unaff_EDI[0x10] != 0) {
        FUN_00409b54();
        if ((param_1 != 0) && (*(int *)(*(int *)(*(int *)(*unaff_EDI + 0x274) + 0x10) + 4) == 1)) {
          bVar2 = *(byte *)(*(int *)(param_1 + 0x158) + 4);
          if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) == 0)) {
            pbVar1 = (byte *)(*(int *)(param_1 + 0x158) + 4);
            *pbVar1 = *pbVar1 | 0x20;
          }
          if ((bVar2 & 0x20) == 0) {
            FUN_00523919(6);
          }
        }
        FUN_00499328();
      }
    }
    else {
      unaff_EDI[0x10] = 0;
    }
    unaff_EDI[0xf] = (int)fVar7;
  }
  else {
    unaff_EDI[0x10] = 0;
    unaff_EDI[0xf] = 0;
  }
  return;
}

