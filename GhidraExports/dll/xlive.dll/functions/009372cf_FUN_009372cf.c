// FUN_009372cf at 009372cf

undefined4 __thiscall FUN_009372cf(int *param_1,int param_2)

{
  wchar_t wVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int iVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined1 *puVar10;
  undefined1 local_2c [4];
  wchar_t *local_28;
  
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 5) {
    *(undefined4 *)(param_2 + 8) = 1;
    param_1[2] = param_1[2] & 0xfffffffd;
    iVar4 = *param_1;
    do {
      iVar4 = FUN_00938ce7(iVar4,&param_2);
      if (iVar4 < 0) {
        return 0;
      }
      if (param_2 == 0) {
        return 0;
      }
      puVar10 = local_2c;
      uVar5 = FUN_0093e68b(param_2);
      iVar4 = FUN_0093e55d(uVar5,puVar10);
      if (iVar4 < 0) {
        return 0;
      }
      pwVar8 = L"XuiVisual";
      pwVar6 = local_28;
      do {
        wVar1 = *pwVar6;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_00937453:
          iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00937458;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_00937453;
        pwVar6 = pwVar6 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_00937458:
      iVar4 = param_2;
      if (iVar7 == 0) {
        param_1[2] = param_1[2] | 2;
      }
    } while( true );
  }
  if (iVar4 == 0x13) {
    *(undefined4 *)(param_2 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x27) {
    if (iVar4 == 0x7f9) {
      *(undefined4 *)(param_2 + 8) = 1;
      **(int **)(param_2 + 0x10) = param_1[3];
      return 0;
    }
    if (iVar4 != 0x7fa) {
      return 0;
    }
    pfVar2 = *(float **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 8) = 1;
    if ((-96.0 <= *pfVar2) && (*pfVar2 <= 6.0)) {
      param_1[3] = (int)*pfVar2;
      return 0;
    }
    return 0x80070057;
  }
  if (**(int **)(param_2 + 0x10) != -0x55443323) {
    return 0;
  }
  *(undefined4 *)(param_2 + 8) = 1;
  if ((*(byte *)(param_1 + 2) & 1) == 0) goto LAB_009373af;
  if (((*(byte *)(param_1 + 1) & 8) != 0) && (uVar3 = FUN_00936fb2(), (uVar3 & 1) == 0)) {
    return 0;
  }
  if ((param_1[1] & 2U) == 0) {
    if ((param_1[1] & 4U) != 0) {
      iVar4 = FUN_00936f9c();
      goto LAB_009373a7;
    }
  }
  else {
    iVar4 = FUN_00936f86();
    param_1[2] = param_1[2] & 0xfffffffe;
LAB_009373a7:
    if (iVar4 < 0) goto LAB_009373af;
  }
  param_1[2] = param_1[2] & 0xfffffffe;
LAB_009373af:
  if (((byte)param_1[2] & 0x24) == 0x24) {
    uVar3 = FUN_00936fb2();
    if ((uVar3 & 1) != 0) {
      FUN_00936f86();
    }
  }
  else if ((param_1[2] & 1U) == 0) {
    FUN_0094a4af(*param_1,0xaabbccdd);
  }
  return 0;
}

