// FUN_008f898f at 008f898f

void __thiscall FUN_008f898f(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  undefined4 local_534;
  undefined1 local_530 [1300];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_3 + 2) != '\b') {
    *(undefined1 *)(param_3 + 2) = 8;
    uVar2 = FUN_008f6257(param_2,param_3);
    *(undefined1 *)(param_3 + 3) = uVar2;
  }
  uVar3 = FUN_008f627d(param_2,param_3);
  FUN_008fe5bc(param_3 + 0x34,(uVar3 & 0xff) * 5 + *(int *)(param_1 + 0x48));
  iVar4 = (**(code **)(**(int **)(param_1 + 0x444) + 8))
                    (*(int **)(param_1 + 0x444),*(undefined4 *)(param_3 + 200));
  if (iVar4 != 0) {
    local_548 = *(undefined4 *)(iVar4 + 0xdc);
    local_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    local_534 = 0x514;
    iVar4 = (**(code **)**(undefined4 **)(param_1 + 0x444))
                      (*(undefined4 **)(param_1 + 0x444),*(undefined4 *)(param_3 + 200),&local_53c,
                       &local_1c,0x14,local_530,&local_534);
    if (iVar4 != 0) {
      local_540 = local_538;
      puVar1 = (uint *)(param_3 + 0xe8);
      uVar3 = *puVar1;
      *(undefined4 *)(param_3 + 0xf0 + (uVar3 & 7) * 8) = local_53c;
      local_544 = local_53c;
      *(undefined4 *)(param_3 + 0xf4 + (uVar3 & 7) * 8) = local_538;
      *puVar1 = *puVar1 + 1;
      FUN_008f8718(param_2,param_3,0x5305,&local_548,0xc,local_530,local_534);
    }
  }
  FUN_0045228a();
  return;
}

