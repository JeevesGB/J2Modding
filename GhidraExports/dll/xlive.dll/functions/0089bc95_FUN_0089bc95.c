// FUN_0089bc95 at 0089bc95

void __fastcall FUN_0089bc95(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0089bbdc();
  if (-1 < iVar2) {
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,1000);
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    iVar2 = FUN_00878f46(*(undefined4 *)(param_1 + 0x1c),puVar1);
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1,DAT_00a79abc[0x16]), -1 < iVar2))
       && (iVar2 = (**(code **)(*(int *)*puVar1 + 0x40))((int *)*puVar1,1), -1 < iVar2)) {
      FUN_0087610f(&DAT_00449af4,0,local_108,0x80);
      iVar2 = FUN_009d03a5(local_108,*(undefined4 *)(param_1 + 0x20),param_1 + 0x24);
      if (-1 < iVar2) {
        uVar3 = FUN_00939ea7(DAT_00a79abc[0x168],4);
        uVar4 = FUN_00939ea7(DAT_00a79abc[0x168],2);
        uVar5 = FUN_00939ea7(DAT_00a79abc[0x168],3);
        uVar6 = FUN_00939ea7(DAT_00a79abc[0x168],1);
        iVar2 = FUN_009d032c(uVar6,uVar5,uVar4,uVar3);
        if (-1 < iVar2) {
          FUN_0089b6b4(1);
          (**(code **)(*DAT_00a79abc + 4))(3);
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

