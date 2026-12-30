// FUN_0055da8d at 0055da8d

void FUN_0055da8d(undefined4 *param_1,undefined4 *param_2,wchar_t *param_3,uint param_4,
                 undefined4 *param_5,ushort *param_6)

{
  ushort uVar1;
  wchar_t wVar2;
  uint uVar3;
  ushort *puVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  wchar_t local_30 [19];
  undefined2 local_a;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_38 = 0;
  local_40 = 0;
  local_3c = 0;
  local_48 = 0;
  local_44 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
    param_5[1] = 0;
  }
  if (((param_3 == (wchar_t *)0x0) || (param_4 == 0)) ||
     (memset(param_3,0,param_4 * 2), 0x13 < param_4)) {
    uVar1 = *param_6;
    puVar4 = param_6;
    while (uVar1 != 0) {
      if ((uVar1 == 0x5c) && (param_6[1] != 0)) {
        puVar4 = param_6;
      }
      param_6 = param_6 + 1;
      uVar1 = *param_6;
    }
    local_34 = 0;
    puVar8 = &DAT_00a62c10;
    do {
      if (((uint)*puVar4 == (int)*(char *)*puVar8) && ((uint)puVar4[1] == (int)((char *)*puVar8)[1])
         ) break;
      local_34 = local_34 + 1;
      puVar8 = puVar8 + 3;
    } while ((int)puVar8 < 0xa62cdc);
    if (local_34 != 0x11) {
      puVar9 = puVar4 + 2;
      if (*puVar9 == 0x23) {
        if (((&DAT_00a62c18)[local_34 * 0xc] & 0x80) == 0) goto LAB_0055dcc3;
        pwVar5 = (wchar_t *)(puVar4 + 3);
        do {
          wVar2 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while (wVar2 != L'\0');
        if (0x12 < (int)pwVar5 - (int)(puVar4 + 4) >> 1) goto LAB_0055dcc3;
        wcsncpy(local_30,(wchar_t *)(puVar4 + 3),0x13);
        puVar9 = puVar4 + 0x16;
        local_a = 0;
        iVar7 = 0x12;
        do {
          pwVar5 = local_30 + iVar7;
          if (*pwVar5 != L'#') break;
          iVar7 = iVar7 + -1;
          *pwVar5 = L'\0';
        } while (-1 < iVar7);
      }
      else {
        iVar7 = local_34 * 0xc;
        uVar3 = *(uint *)(&DAT_00a62c18 + iVar7);
        if ((char)uVar3 < '\0') goto LAB_0055dcc3;
        if ((uVar3 & 1) != 0) {
          if ((*puVar9 != 0x5f) || (iVar6 = FUN_0055d8a8(puVar4 + 3,&local_38,7), iVar6 == 0))
          goto LAB_0055dcc3;
          puVar9 = puVar4 + 10;
        }
        if ((*(uint *)(&DAT_00a62c18 + iVar7) & 2) != 0) {
          if ((*puVar9 != 0x5f) || (iVar7 = FUN_0055d7c7(puVar9 + 1,&local_40,0xd), iVar7 == 0))
          goto LAB_0055dcc3;
          puVar9 = puVar9 + 0xe;
        }
      }
      if (((*puVar9 == 0x2e) && (iVar7 = FUN_0055d7c7(puVar9 + 1,&local_48,0xd), iVar7 != 0)) &&
         (puVar9[0xe] == 0)) {
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = local_38;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = local_40;
          param_2[1] = local_3c;
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = local_48;
          param_5[1] = local_44;
        }
        if ((param_3 != (wchar_t *)0x0) && (param_4 != 0)) {
          wcsncpy(param_3,local_30,0x13);
          param_3[0x13] = L'\0';
        }
      }
    }
  }
LAB_0055dcc3:
  FUN_0045228a();
  return;
}

