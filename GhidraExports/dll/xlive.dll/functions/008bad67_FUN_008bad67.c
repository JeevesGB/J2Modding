// FUN_008bad67 at 008bad67

void __fastcall FUN_008bad67(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1[9] == 0) {
    param_1[0x9d] = 0;
    iVar1 = param_1[2];
    local_18 = *(undefined4 *)(iVar1 + 0x7cc);
    uStack_14 = *(undefined4 *)(iVar1 + 2000);
    uStack_10 = *(undefined4 *)(iVar1 + 0x7d4);
    uStack_c = *(undefined4 *)(iVar1 + 0x7d8);
    uVar2 = FUN_008c398c(param_1[1]);
    FUN_008b4650(param_1[1],&local_18,uVar2);
  }
  else {
    (**(code **)(*param_1 + 0x30))();
  }
  FUN_0045228a();
  return;
}

