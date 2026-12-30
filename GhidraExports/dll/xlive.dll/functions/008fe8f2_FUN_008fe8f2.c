// FUN_008fe8f2 at 008fe8f2

uint __thiscall
FUN_008fe8f2(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,int param_6
            ,uint param_7,int param_8,code *param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int local_c;
  
  uVar2 = param_4 & 7;
  iVar3 = 0;
  bVar6 = (param_4 & 0x10000) != 0x10000;
  if (param_7 == 0) {
    param_7 = 0x18;
  }
  local_c = param_7 + 0x18;
  iVar4 = local_c;
  if (uVar2 != 0) {
    iVar4 = param_7 + 0x2c;
    if (uVar2 < 4) {
      if (uVar2 == 3) {
        iVar4 = param_7 + 0x34;
      }
      else if (uVar2 == 2) {
        iVar4 = param_7 + 0x40;
      }
    }
    else {
      iVar4 = param_7 + 0x44;
      if (bVar6) {
        uVar1 = param_5 + 7 & 0xfffffff8;
      }
      else {
        uVar1 = param_5 + 0xf & 0xfffffff0;
      }
      uVar1 = uVar1 - param_5;
      param_5 = param_5 + uVar1;
      param_4 = param_4 | uVar1 * 0x20;
      if (4 < uVar2) {
        uVar5 = (param_4 >> 0x11 & 3) * 2;
        if (uVar2 == 5) {
          uVar5 = uVar5 + 0xc;
        }
        if (uVar1 < uVar5) {
          iVar4 = iVar4 + (uVar5 - uVar1);
        }
        if (((uVar2 == 7) && (param_6 != 0)) && (iVar4 = iVar4 + param_6, param_5 != 0)) {
          param_4 = param_4 | 0x10;
          iVar4 = iVar4 + 1;
        }
      }
      if (bVar6) {
        uVar2 = param_5 & 0xfffffff8;
      }
      else {
        uVar2 = param_5 & 0xfffffff0;
      }
      param_4 = param_4 | uVar2 << 5;
    }
  }
  uVar2 = 0;
  iVar4 = iVar4 + (param_10 + 3U & 0xfffffffc) + param_5;
  if ((param_4 & 0x80000) == 0) {
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      iVar3 = 0x7f - param_7;
      uVar2 = 0x80 - (iVar4 - param_7 & 0xffffff80);
      if ((uVar2 < param_7) || (0x7f < uVar2)) {
        uVar2 = 0x7f;
      }
    }
    uVar2 = FUN_008f0d34(param_2,uVar2 + iVar3 + iVar4,param_3);
    if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
      uVar1 = param_7 + uVar2 & 0xffffff80;
      if (uVar1 < uVar2) {
        iVar3 = uVar1 + (0x80 - (param_7 + uVar2));
        local_c = local_c + iVar3;
        iVar4 = iVar4 + iVar3;
      }
    }
  }
  else {
    uVar2 = FUN_008fda3d(iVar4,param_3);
  }
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_9 == (code *)0x0) {
      param_9 = FUN_008fdbf8;
      param_8 = param_1;
    }
    FUN_008ed23a(param_4 | 8,local_c + uVar2,iVar4 - local_c,param_8,param_9);
  }
  return uVar2;
}

