// FUN_0088302e at 0088302e

void __thiscall FUN_0088302e(int param_1,int param_2,undefined4 *param_3)

{
  LPCSTR lpMultiByteStr;
  undefined2 *puVar1;
  int iVar2;
  WCHAR *pWVar3;
  undefined4 uVar4;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  int local_22c;
  undefined1 local_228 [512];
  WCHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0xc) == 0) goto LAB_0088340e;
  iVar2 = FUN_00938a15(param_2);
  if ((iVar2 != 0) && ((*(byte *)(DAT_00a7900c + 0x5c) & 0x20) != 0)) {
    FUN_0087987a(0);
    goto LAB_00883414;
  }
  if (param_2 != *(int *)(param_1 + 0x120)) goto LAB_00883414;
  iVar2 = FUN_00889e93(*(int *)(param_1 + 0x120));
  iVar2 = *(int *)(param_1 + 0xdc + iVar2 * 4);
  local_234 = *(undefined4 *)(param_1 + 0x10);
  local_230 = *(undefined4 *)(param_1 + 0x14);
  lpMultiByteStr = (LPCSTR)(param_1 + 0x18);
  local_22c = 0;
  *(undefined4 *)(param_1 + 0x1320) = 0;
  if (*lpMultiByteStr == '\0') {
    local_238 = 0x10;
    FUN_0055350f(local_234,local_230,lpMultiByteStr,&local_238);
  }
  switch(iVar2) {
  case 0:
    FUN_00885c2f(*(undefined4 *)(param_1 + 4),local_234,local_230,lpMultiByteStr);
    break;
  case 1:
    local_22c = FUN_00881421(*(undefined4 *)(param_1 + 4),local_234,local_230);
    goto LAB_008833e5;
  case 2:
    uVar4 = 0;
    goto LAB_0088312d;
  case 3:
    uVar4 = 1;
LAB_0088312d:
    local_22c = FUN_00880d4a(local_234,local_230,uVar4);
    goto LAB_008833e5;
  case 4:
    local_22c = FUN_00880956(local_234,local_230);
    goto LAB_008833e5;
  case 5:
    local_23c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xae);
    local_238 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x17);
    MultiByteToWideChar(0,0,lpMultiByteStr,-1,local_28,0x10);
    pWVar3 = local_28;
    uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xb0);
    FUN_00547c82(local_228,0x100,uVar4,pWVar3);
    uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xaf);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,local_228,2,&local_23c,1,0,3);
    *(undefined4 *)(param_1 + 0x13d8) = 1;
    break;
  case 6:
    FUN_00885d37(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),lpMultiByteStr);
    break;
  case 7:
    (**(code **)(**(int **)(param_1 + 0x118) + 0x38))(*(int **)(param_1 + 0x118));
    iVar2 = FUN_005382d7(0xfd,0x100015,0,0);
    uVar4 = 0;
    if (iVar2 == 0) {
      iVar2 = FUN_005382d7(0xfd,0x100014,0,0);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x1320) = 1;
        local_22c = FUN_00881f98(*(undefined4 *)(param_1 + 4),local_234,local_230,lpMultiByteStr);
        goto LAB_008833e5;
      }
      uVar4 = 1;
    }
    FUN_00882ab7(uVar4);
    break;
  case 8:
    local_22c = FUN_008807cb(&local_234,1,0,0,0);
LAB_008833e5:
    if (local_22c == 0x3e5) {
      FUN_0087d02c(0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x124),1);
    }
    break;
  case 9:
    if (*(int *)(DAT_00a7900c + 0x6e8) != 0) {
      local_22c = FUN_0088173d(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                               *(undefined4 *)(param_1 + 0x34),local_234,local_230);
      goto LAB_008833e5;
    }
    FUN_00879fa7(*(undefined4 *)(param_1 + 4));
    break;
  case 10:
    FUN_0053a7e2(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
    break;
  case 0xb:
    FUN_00539ca5(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
    break;
  case 0xc:
    FUN_00539d32(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14));
    break;
  case 0xd:
    if (*(int *)(param_1 + 0x13c8) == 0) {
      FUN_009826e4(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
                   *(undefined4 *)(param_1 + 0x14));
    }
    else {
      FUN_0098271e(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
                   *(undefined4 *)(param_1 + 0x14));
    }
    *(uint *)(param_1 + 0x13c8) = (uint)(*(int *)(param_1 + 0x13c8) == 0);
    break;
  case 0xf:
  case 0x10:
  case 0x11:
    puVar1 = (undefined2 *)(iVar2 * 0x34 + 0x1018 + param_1);
    FUN_004ff40a(*(undefined1 *)(DAT_00a7900c + 0x6b8),*puVar1,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),0,0);
    if ((*(byte *)(puVar1 + 0x18) & 1) == 0) {
      if ((*(byte *)(DAT_00a7900c + 0x5c) & 0x20) == 0) {
        FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
        goto LAB_008833e5;
      }
      FUN_0087987a(0);
    }
    else {
      FUN_004fed25(0);
    }
  }
LAB_0088340e:
  *param_3 = 1;
LAB_00883414:
  FUN_0045228a();
  return;
}

