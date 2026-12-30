// FUN_007b0ead at 007b0ead

undefined4 FUN_007b0ead(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_118 [256];
  int local_18;
  uint local_14;
  char local_10 [4];
  int local_c;
  char local_5;
  
  iVar4 = param_1;
  local_14 = 0;
  if (((param_1 == 0) || (param_2 < 1)) || (local_18 = param_2 / 4, param_2 % 4 != 0)) {
LAB_007b0fa5:
    uVar3 = 0;
  }
  else {
    local_5 = FUN_007b0e24();
    _memset(local_118,0,0x100);
    local_c = 0;
    param_1._3_1_ = 'c';
    do {
      if (local_18 <= local_c) break;
      if (param_1._3_1_ == local_5) {
        if ((param_4 != 0) && (param_3 != 0)) goto LAB_007b0f2f;
      }
      else if (param_4 == 0) {
LAB_007b0f2f:
        _sprintf(local_10,&DAT_00c66b64,(int)param_1._3_1_);
        iVar1 = thunk_FUN_004e3dbb(local_10);
        if (iVar1 == 3) {
          iVar1 = thunk_FUN_004e3cf7(local_10,local_118,0x100,&local_14,0,0,0,0);
          if (iVar1 == 0) goto LAB_007b0fa5;
          uVar2 = 0;
          do {
            *(char *)(iVar4 + uVar2) = (char)(local_14 >> (('\x03' - (char)uVar2) * '\b' & 0x1fU));
            uVar2 = uVar2 + 1;
          } while (uVar2 < 4);
          if (param_3 != 0) break;
          local_c = local_c + 1;
          iVar4 = iVar4 + 4;
        }
      }
      param_1._3_1_ = param_1._3_1_ + '\x01';
    } while (param_1._3_1_ < '{');
    uVar3 = 1;
  }
  return uVar3;
}

