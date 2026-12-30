// FUN_0090f958 at 0090f958

void __fastcall FUN_0090f958(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 local_2c;
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = FUN_0094b454();
  if (-1 < iVar3) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = FUN_009c629a(uVar1);
    FUN_0090c91e(0,uVar4);
    if ((uVar4 != 0) && (iVar3 = FUN_005407fa(uVar1,local_28,0x10), -1 < iVar3)) {
      FUN_0090c94f(2,local_28);
      iVar3 = FUN_0090c173();
      if (-1 < iVar3) {
        iVar3 = FUN_005440a4();
        if (iVar3 == 0) {
          iVar3 = FUN_0090c210();
          if (iVar3 < 0) goto LAB_0090fa36;
        }
        else {
          FUN_0090c91e(6,iVar3);
          FUN_0090c298();
          FUN_0090c31f();
        }
        if ((uVar4 & 4) == 0) {
          puVar5 = &DAT_0045293c;
          local_2c = 3;
        }
        else {
          puVar5 = &DAT_00452400;
          local_2c = 8;
          uVar2 = FUN_0053c196(uVar1);
          FUN_0090c91e(0xd,uVar2);
        }
        FUN_0090c092(puVar5,local_2c);
      }
    }
  }
LAB_0090fa36:
  FUN_0045228a();
  return;
}

