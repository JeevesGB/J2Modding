// FUN_0093cbc3 at 0093cbc3

int FUN_0093cbc3(int param_1,wchar_t *param_2)

{
  uint _SizeInWords;
  ushort uVar1;
  wchar_t wVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  wchar_t *pwVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  ushort *puVar12;
  bool bVar13;
  int local_10;
  wchar_t *local_c;
  int local_8;
  
  iVar4 = FUN_0096b5d8(param_1,&local_8);
  if (-1 < iVar4) {
    FUN_00968e98(local_8);
    iVar4 = FUN_0093c934(param_1,param_2);
    if (-1 < iVar4) {
      iVar4 = 0;
      while( true ) {
        if (*(int *)(local_8 + 8) == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = **(int **)(local_8 + 8);
        }
        if (iVar9 <= iVar4) break;
        FUN_00968e98(*(int *)(local_8 + 8) + 8 + *(int *)(*(int *)(local_8 + 8) + 4) * iVar4);
        iVar4 = iVar4 + 1;
      }
      *(uint *)(local_8 + 0x24) = *(uint *)(local_8 + 0x24) | 8;
      local_10 = 0;
LAB_0093cc3e:
      if (*(int *)(local_8 + 8) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = **(int **)(local_8 + 8);
      }
      if (local_10 < iVar4) {
        local_c = (wchar_t *)0x0;
        iVar9 = *(int *)(local_8 + 8) + 8 + *(int *)(*(int *)(local_8 + 8) + 4) * local_10;
        piVar3 = *(int **)(iVar9 + 4);
        param_1 = 0;
        do {
          if (piVar3 == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = *piVar3;
          }
          if (iVar4 <= param_1) goto LAB_0093cd93;
          iVar4 = piVar3[1] * param_1 + 8 + (int)piVar3;
          iVar8 = *(int *)(iVar4 + 4);
          puVar10 = *(ushort **)(iVar8 + 0x10);
          puVar12 = &DAT_00459d34;
          do {
            uVar1 = *puVar10;
            bVar13 = uVar1 < *puVar12;
            if (uVar1 != *puVar12) {
LAB_0093ccc1:
              iVar11 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_0093ccc6;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar10[1];
            bVar13 = uVar1 < puVar12[1];
            if (uVar1 != puVar12[1]) goto LAB_0093ccc1;
            puVar10 = puVar10 + 2;
            puVar12 = puVar12 + 2;
          } while (uVar1 != 0);
          iVar11 = 0;
LAB_0093ccc6:
          if ((iVar11 == 0) && (*(int *)(iVar8 + 0x14) == 5)) goto LAB_0093ccd5;
          param_1 = param_1 + 1;
        } while( true );
      }
      iVar4 = 0;
    }
LAB_0093cbf9:
    FUN_00968f56(local_8);
  }
  return iVar4;
LAB_0093ccd5:
  FUN_00969df6(iVar4,&local_c);
  if (local_c != (wchar_t *)0x0) {
    pwVar7 = local_c;
    if (param_2 != (wchar_t *)0x0) {
      pwVar7 = param_2;
      do {
        wVar2 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar2 != L'\0');
      uVar5 = (int)pwVar7 - (int)(param_2 + 1) >> 1;
      pwVar7 = local_c;
      do {
        wVar2 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar2 != L'\0');
      uVar6 = (int)pwVar7 - (int)(local_c + 1) >> 1;
      iVar4 = uVar6 + uVar5;
      _SizeInWords = iVar4 + 1;
      if ((((_SizeInWords <= uVar5) || (_SizeInWords <= uVar6)) || (0x7ffffffe < _SizeInWords)) ||
         (pwVar7 = (wchar_t *)FUN_00936e15(iVar4 * 2 + 2), pwVar7 == (wchar_t *)0x0)) {
        iVar4 = -0x7ff8fff2;
        goto LAB_0093cbf9;
      }
      wcscpy_s(pwVar7,_SizeInWords,param_2);
      wcscpy_s(pwVar7 + uVar5,_SizeInWords - uVar5,local_c);
    }
    iVar4 = FUN_0093ca41(pwVar7,iVar9,local_8);
    iVar8 = FUN_0093a0e9(param_2);
    if (iVar8 != 0) {
      FUN_00969d2a(iVar9,param_2);
    }
    if (pwVar7 != local_c) {
      FUN_00936e40(pwVar7);
    }
    if (iVar4 < 0) goto LAB_0093cbf9;
  }
LAB_0093cd93:
  local_10 = local_10 + 1;
  goto LAB_0093cc3e;
}

