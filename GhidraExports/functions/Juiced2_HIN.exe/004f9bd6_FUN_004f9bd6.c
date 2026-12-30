// FUN_004f9bd6 at 004f9bd6

undefined4 __thiscall FUN_004f9bd6(void *this,int *param_1)

{
  int iVar1;
  ulonglong uVar2;
  int aiStack_78 [4];
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined4 uStack_5c;
  int aiStack_58 [4];
  int aiStack_48 [4];
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  uStack_68 = (**(code **)(*param_1 + 8))();
  uStack_67 = (**(code **)(*param_1 + 8))();
  uStack_66 = (**(code **)(*param_1 + 8))();
  uStack_64 = (**(code **)(*param_1 + 8))();
  uStack_62 = (**(code **)(*param_1 + 8))();
  uStack_60 = (**(code **)(*param_1 + 8))();
  (**(code **)(*param_1 + 0xc))();
  (**(code **)(*param_1 + 0xc))();
  uVar2 = FUN_006bc496();
  uStack_5c = 0;
  uStack_5e = (undefined1)uVar2;
  FUN_0040c3eb(aiStack_58);
  iVar1 = FUN_004f984a(0x7aa460,aiStack_58);
  if (iVar1 == 0) {
    if (*(int *)((int)this + 0x68) != 0) {
      FUN_004ff4bf();
    }
    aiStack_78[1] = 0;
    aiStack_78[0] = 0;
    aiStack_78[2] = 0;
    FUN_0042a38b(aiStack_48,aiStack_58);
    FUN_004ff9b4(aiStack_38,aiStack_78);
    FUN_0042a38b(aiStack_28,aiStack_48);
    FUN_004ff9b4(aiStack_18,aiStack_38);
    FUN_004ffc77(&DAT_007aa4b0,aiStack_28);
    if (aiStack_18[0] != 0) {
      FUN_0056e3b0(aiStack_18[0]);
    }
    if (aiStack_28[0] != 0) {
      FUN_0056e3b0(aiStack_28[0]);
    }
    iVar1 = FUN_004f984a(0x7aa460,aiStack_58);
    *(int *)((int)this + 0x68) = iVar1;
    if (aiStack_38[0] != 0) {
      FUN_0056e3b0(aiStack_38[0]);
    }
    if (aiStack_48[0] != 0) {
      FUN_0056e3b0(aiStack_48[0]);
    }
  }
  FUN_004ff51f((undefined4 *)&uStack_68);
  if (aiStack_58[0] != 0) {
    FUN_0056e3b0(aiStack_58[0]);
  }
  return 1;
}

