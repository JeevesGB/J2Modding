// FUN_00888d64 at 00888d64

void __thiscall FUN_00888d64(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 local_258;
  undefined4 local_254;
  int local_250;
  int local_24c;
  undefined1 local_248 [512];
  undefined1 local_48 [16];
  undefined1 local_38 [44];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24c = param_2;
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_00888dba:
    *param_3 = 1;
    goto LAB_008892cd;
  }
  iVar3 = FUN_00938a15(param_2);
  if (iVar3 != 0) {
    if ((*(uint *)(DAT_00a7900c + 0x5c) & 0x400) == 0) goto LAB_008892cd;
    FUN_0087987a(0);
    goto LAB_00888dba;
  }
  if (local_24c != *(int *)(param_1 + 0x10)) goto LAB_008892cd;
  iVar3 = FUN_00889e93(*(int *)(param_1 + 0x10));
  local_24c = 0;
  if (iVar3 < *(int *)(param_1 + 0xb1c)) {
    if (*(int *)(param_1 + 0x74) == -0x1f82f) {
      local_250 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
      local_24c = 0x17;
      FUN_00554117(*(undefined4 *)(param_1 + 0x74),local_38,&local_24c);
      local_c = 0;
      puVar6 = local_38;
      uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x29);
      FUN_00547c82(local_248,0x100,uVar4,puVar6);
      uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x2a);
      piVar7 = &local_250;
LAB_00888e80:
      uVar8 = 3;
      puVar6 = local_248;
      goto LAB_00888e8e;
    }
    iVar5 = FUN_00973cfe(0);
    if (iVar5 != *(int *)(param_1 + 0x74)) {
      local_24c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
      local_250 = 0x17;
      FUN_00554117(*(undefined4 *)(param_1 + 0x74),local_38,&local_250);
      uVar4 = 0xe5;
      goto LAB_00888ef2;
    }
    iVar3 = iVar3 * 0x274 + param_1;
    FUN_004ff40a(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined2 *)(iVar3 + 0x3c0),
                 *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
                 *(undefined4 *)(param_1 + 0xb2c),*(undefined2 *)(param_1 + 0xb30));
    uVar2 = *(uint *)(iVar3 + 0x3f4);
    if ((uVar2 & 2) != 0) {
      *(uint *)(param_1 + 0x2ccc) = ~uVar2 & 1 | 0x14;
      goto LAB_0088928a;
    }
    if ((uVar2 & 1) == 0) {
      FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
      goto LAB_0088929b;
    }
    FUN_004fed25(0);
    goto LAB_008892af;
  }
  local_250 = *(int *)(param_1 + 0x2c88 + (iVar3 - *(int *)(param_1 + 0xb1c)) * 4);
  puVar1 = (undefined4 *)(param_1 + 0x54);
  local_258 = *puVar1;
  local_254 = *(undefined4 *)(param_1 + 0x58);
  local_24c = 0x57;
  FID_conflict__StringCchCopyA_12(local_48,0x10,param_1 + 0x7d);
  *(int *)(param_1 + 0x2ccc) = local_250;
  switch(local_250) {
  case 0:
    local_24c = FUN_00887aef();
    goto LAB_0088929b;
  case 1:
    local_24c = FUN_008886cd();
    goto LAB_0088929b;
  case 2:
    FUN_00887e34(*puVar1,*(undefined4 *)(param_1 + 0x58),local_48);
    break;
  case 3:
    FUN_00885d37(*(undefined4 *)(param_1 + 4),*puVar1,*(undefined4 *)(param_1 + 0x58),local_48);
    break;
  case 4:
    uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x38);
    local_258 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x36);
    local_254 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x17);
    uVar8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x37);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,uVar8,2,&local_258,1,0,2);
    *(undefined4 *)(param_1 + 0x2ce4) = 1;
    break;
  case 5:
  case 8:
  case 0xb:
    FUN_00888a01();
    break;
  case 6:
    iVar3 = FUN_00973cfe(0);
    if (iVar3 != *(int *)(param_1 + 0x74)) {
      local_24c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
      local_250 = 0x17;
      FUN_00554117(*(undefined4 *)(param_1 + 0x74),local_38,&local_250);
      uVar4 = 0xe4;
LAB_00888ef2:
      puVar6 = local_38;
      local_c = 0;
      uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
      FUN_00547c82(local_248,0x100,uVar4,puVar6);
      uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xe6);
      piVar7 = &local_24c;
      goto LAB_00888e80;
    }
    if (*(int *)(DAT_00a7900c + 0x6e8) == 0) {
      FUN_00879fa7(*(undefined4 *)(param_1 + 4));
    }
    else {
      local_24c = FUN_00887c8c(puVar1);
    }
    goto LAB_0088929b;
  case 7:
  case 0xe:
    local_24c = FUN_0088139d(puVar1,0,0);
    goto LAB_0088929b;
  case 9:
    local_24c = FUN_00881421(*(undefined4 *)(param_1 + 4),local_258,local_254);
    goto LAB_0088929b;
  case 10:
    local_24c = FUN_00880d4a(local_258,local_254,0);
    goto LAB_0088929b;
  case 0xc:
    iVar3 = FUN_005382d7(0xfd,0x100015,0,0);
    uVar4 = 0;
    if (iVar3 == 0) {
      iVar3 = FUN_005382d7(0xfd,0x100014,0,0);
      if (iVar3 == 0) {
        local_24c = FUN_00881daa(puVar1);
        goto LAB_0088929b;
      }
      uVar4 = 1;
    }
    FUN_00888d2a(uVar4);
    break;
  case 0xd:
  case 0x10:
  case 0x12:
LAB_0088928a:
    local_24c = FUN_00880b60(param_1 + 0x54,0);
LAB_0088929b:
    if ((local_24c == 0) || (local_24c == 0x3e5)) {
LAB_008892af:
      FUN_0087d02c(0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),1);
    }
    break;
  case 0xf:
    local_250 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    puVar6 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x8f);
    uVar4 = 0xd7;
    goto LAB_0088922c;
  case 0x11:
    local_250 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    puVar6 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x8e);
    uVar4 = 0xcf;
LAB_0088922c:
    uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar4);
    uVar8 = 2;
    piVar7 = &local_250;
LAB_00888e8e:
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,puVar6,1,piVar7,0,0,uVar8);
  }
  *param_3 = 1;
LAB_008892cd:
  FUN_0045228a();
  return;
}

