// FUN_0044ff52 at 0044ff52

void __fastcall FUN_0044ff52(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  void *this;
  int iVar2;
  int local_78 [4];
  int local_68;
  undefined4 local_64;
  uint local_60;
  int local_5c;
  int local_58;
  float local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_5c = param_3;
  local_58 = param_5;
  bVar1 = *(float *)(*(int *)(param_2 + 0x274) + 0x18) != 0.0;
  local_64 = 0;
  if (bVar1) {
    local_64 = *(undefined4 *)(*(int *)(param_2 + 0x274) + 0x18);
  }
  local_60 = (uint)bVar1;
  local_68 = param_1;
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48) == 0) {
    local_54 = 1.4013e-45;
    FUN_0047f22c(param_1 + 0x5c);
    local_54 = 0.0;
    FUN_0047f22c(local_5c + 0x5c);
    local_54 = 0.0;
    FUN_0047f22c(param_4 + 0x5c);
    local_54 = 0.0;
    FUN_0047f22c(local_58 + 0x5c);
    if (local_60 == 0) {
      if (*(int *)(*(int *)(DAT_007992bc + 0x68) + 4) != 0) {
        local_54 = (float)(&DAT_0076c918)[(int)*(float *)(*(int *)(param_2 + 0x274) + 0x1c) * 3] *
                   100.0;
        FUN_00564870(local_5c,-1);
        FUN_00564870(param_4,-1);
        FUN_00407c97(extraout_ECX_00);
        FUN_0040c3eb(local_78);
        FUN_00564a60(param_4);
        if (local_78[0] != 0) {
          FUN_0056e3b0(local_78[0]);
        }
        FUN_0040c3eb(local_78);
        FUN_00564a60(param_4);
        iVar2 = local_58;
        if (local_78[0] != 0) {
          FUN_0056e3b0(local_78[0]);
          iVar2 = local_58;
        }
        goto LAB_004501c3;
      }
      FUN_00564ad0(local_5c);
    }
    else {
      FUN_00564870(local_5c,-1);
      FUN_00407c97(extraout_ECX);
    }
    FUN_00564960();
    iVar2 = local_58;
  }
  else {
    local_54 = 0.0;
    FUN_0047f22c(param_1 + 0x5c);
    local_54 = 1.4013e-45;
    FUN_0047f22c(local_5c + 0x5c);
    local_54 = 1.4013e-45;
    FUN_0047f22c(param_4 + 0x5c);
    iVar2 = local_58;
    local_54 = 0.0;
    FUN_0047f22c(local_58 + 0x5c);
    FUN_004f6a8f();
    FUN_00570730(extraout_ECX_01,local_50,"%s");
    FUN_00564960();
    if (local_60 != 0) {
      FUN_0044fe54(this,param_2);
      FUN_00564960();
      goto LAB_004501c8;
    }
    if (*(int *)(*(int *)(DAT_007992bc + 0x68) + 4) != 0) {
      FUN_00564870(iVar2,-1);
      goto LAB_004501c8;
    }
    FUN_00564960();
  }
LAB_004501c3:
  FUN_00564ad0(iVar2);
LAB_004501c8:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

