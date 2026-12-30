// FUN_00881f98 at 00881f98

void __thiscall
FUN_00881f98(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_d8 [2];
  undefined1 local_d0 [200];
  uint local_8;
  
  uVar1 = param_5;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[0x1a] = param_2;
  param_1[0x18] = 3;
  local_d8[0] = 5;
  local_d8[1] = 0xe;
  FUN_009d0949(*(undefined1 *)(DAT_00a7900c + 0x6b8),local_d0,local_d8);
  uVar3 = 0xffffffff;
  if ((*(uint *)(DAT_00a7900c + 0x5c) & 0x400) != 0) {
    uVar3 = *(undefined4 *)(DAT_00a7900c + 0x68);
  }
  if (local_d8[0] < 5) {
    iVar2 = FUN_009d0a40(uVar3,*(undefined1 *)(DAT_00a7900c + 0x6b8),param_3,param_4,uVar1,
                         param_1 + 1);
    if (iVar2 < 0) {
      (**(code **)(*param_1 + 0x1c))(0xb2);
    }
    else {
      local_d8[1] = 0;
      FUN_00881ccc(&param_3,1);
      FUN_0087ff4a(0,0);
    }
  }
  else {
    (**(code **)(*param_1 + 0x1c))(0x79);
    local_d8[1] = 0x65b;
  }
  FUN_0045228a();
  return;
}

