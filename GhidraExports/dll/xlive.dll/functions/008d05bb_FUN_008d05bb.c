// FUN_008d05bb at 008d05bb

void __thiscall FUN_008d05bb(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_2c;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_3 != '\0') {
    FUN_008d00ff(param_4,local_28);
    FUN_008d0354(local_28);
    uVar1 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
    iVar2 = FUN_0093c158(uVar1,L"Congratulations.xur",0,&local_2c);
    if (-1 < iVar2) {
      FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,local_2c,*(undefined1 *)(DAT_00a7b654 + 0x58));
    }
  }
  FUN_0045228a();
  return;
}

