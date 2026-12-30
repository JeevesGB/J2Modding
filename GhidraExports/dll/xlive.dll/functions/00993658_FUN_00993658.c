// FUN_00993658 at 00993658

void FUN_00993658(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_ec [5];
  int local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_d0,0,200);
  if (param_2 == 0) {
    FUN_00547c82(local_d0,100,L"//global/t:%x/ach/0/%x",param_3,param_4,param_5);
  }
  else if (param_2 == 1) {
    FUN_00547c82(local_d0,100,L"//global/t:%x/icon/0/8000",param_3);
  }
  else {
    uVar3 = param_5;
    if (((param_2 == 7) || (uVar3 = param_4, param_2 == 8)) || (param_2 == 9)) {
      FUN_00547c82(local_d0,100,L"//global/t:%x/tile/0/%x",param_3,uVar3);
    }
    else if ((9 < param_2) && (param_2 < 0xc)) {
      FUN_009980da(local_d0,100,param_4,param_5,param_2);
    }
  }
  local_d8 = FUN_00547355();
  local_d4 = 0;
  if (local_d8 == 0) {
    local_d4 = FUN_005453ee(1);
  }
  uVar1 = FUN_00980513(param_1,local_d0,*param_7,param_6,0x14,local_ec,0);
  uVar2 = 0;
  if (((uVar1 != 0) && (uVar2 = Ordinal_1082(0), -1 < (int)uVar2)) &&
     (uVar2 = uVar1, 0 < (int)uVar1)) {
    uVar2 = uVar1 & 0xffff | 0x80070000;
  }
  if (local_d8 == 0) {
    FUN_005453ee(local_d4);
  }
  if ((-1 < (int)uVar2) || (uVar2 == 0x8007007a)) {
    *param_7 = local_ec[0];
  }
  FUN_0045228a();
  return;
}

