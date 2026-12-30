// FUN_00968326 at 00968326

int FUN_00968326(int param_1,undefined4 *param_2,undefined4 param_3)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  wchar_t *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00ab822c == '\0') {
    return -0x7fff0001;
  }
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  local_10 = 0;
  iVar2 = FUN_00967ba0(param_1,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_1 = 0;
  iVar2 = FUN_00967a6d(local_10,&local_14,&local_c,&local_8);
  if (-1 < iVar2) {
    iVar3 = FUN_0093ec7f();
    if (iVar3 != 0) {
      if (local_8 != 0) {
        iVar2 = FUN_0096a1c4(&param_1,local_8,iVar3);
        if ((iVar2 < 0) ||
           (iVar2 = FUN_009680fa(local_14,local_c,param_1,param_2,param_3), -1 < iVar2))
        goto LAB_009684a1;
        FUN_00936e40(param_1);
        param_1 = 0;
      }
      pwVar5 = L"memory";
      pwVar4 = local_14;
      do {
        wVar1 = *pwVar4;
        bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
        if (wVar1 != *pwVar5) {
LAB_00968417:
          iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0096841c;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
        if (wVar1 != pwVar5[1]) goto LAB_00968417;
        pwVar4 = pwVar4 + 2;
        pwVar5 = pwVar5 + 2;
      } while (wVar1 != L'\0');
      iVar2 = 0;
LAB_0096841c:
      if (iVar2 != 0) {
        pwVar5 = L"section";
        pwVar4 = local_14;
        do {
          wVar1 = *pwVar4;
          bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
          if (wVar1 != *pwVar5) {
LAB_0096844b:
            iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_00968450;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
          if (wVar1 != pwVar5[1]) goto LAB_0096844b;
          pwVar4 = pwVar4 + 2;
          pwVar5 = pwVar5 + 2;
        } while (wVar1 != L'\0');
        iVar2 = 0;
LAB_00968450:
        if (iVar2 != 0) {
          iVar2 = FUN_0096a1c4(&param_1,local_c,iVar3);
          if ((iVar2 < 0) ||
             (iVar2 = FUN_009680fa(local_14,param_1,local_8,param_2,param_3), -1 < iVar2))
          goto LAB_009684a1;
          FUN_00936e40(param_1);
          param_1 = 0;
        }
      }
    }
    iVar2 = FUN_009680fa(local_14,local_c,local_8,param_2,param_3);
  }
LAB_009684a1:
  FUN_00936e40(param_1);
  FUN_00936e40(local_10);
  return iVar2;
}

