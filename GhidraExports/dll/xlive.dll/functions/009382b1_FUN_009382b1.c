// FUN_009382b1 at 009382b1

int FUN_009382b1(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  wchar_t wVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined4 *puVar10;
  int local_c;
  int local_8;
  
  *param_3 = 0x42700000;
  *param_4 = 0x42200000;
  local_8 = 0;
  bVar3 = 0;
  local_c = 0;
  do {
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar2;
    }
    if ((iVar6 <= local_c) || (2 < local_8)) {
      return (-(uint)bVar3 & 0x7fcffff9) + 0x80300007;
    }
    iVar6 = piVar2[1] * local_c + 8 + (int)piVar2;
    pwVar5 = *(wchar_t **)(*(int *)(iVar6 + 4) + 0x10);
    pwVar7 = L"Pivot";
    pwVar8 = pwVar5;
    do {
      wVar1 = *pwVar8;
      bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_0093833f:
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00938344;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar8[1];
      bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_0093833f;
      pwVar8 = pwVar8 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_00938344:
    if (iVar4 == 0) {
      FUN_00969ee8(iVar6,param_2);
      bVar3 = 1;
LAB_009383d0:
      local_8 = local_8 + 1;
    }
    else {
      pwVar7 = L"Width";
      pwVar8 = pwVar5;
      do {
        wVar1 = *pwVar8;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_00938385:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_0093838a;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar8[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_00938385;
        pwVar8 = pwVar8 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_0093838a:
      puVar10 = param_3;
      if (iVar4 == 0) {
LAB_009383ca:
        FUN_00969e22(iVar6,puVar10);
        goto LAB_009383d0;
      }
      pwVar8 = L"Height";
      do {
        wVar1 = *pwVar5;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_009383be:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_009383c3;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar5[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_009383be;
        pwVar5 = pwVar5 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_009383c3:
      puVar10 = param_4;
      if (iVar4 == 0) goto LAB_009383ca;
    }
    local_c = local_c + 1;
  } while( true );
}

