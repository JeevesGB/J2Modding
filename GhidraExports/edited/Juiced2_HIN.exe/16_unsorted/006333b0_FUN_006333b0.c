// FUN_006333b0 at 006333b0

void __fastcall FUN_006333b0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x220) != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x274);
    do {
      local_28 = *(undefined4 *)(param_1 + 0x1d4);
      local_24 = *(undefined4 *)(param_1 + 0x1d8);
      local_20 = *(undefined4 *)(param_1 + 0x1dc);
      iVar1 = *(int *)(param_1 + 0x204) * 2;
      local_1c = 0x3f800000;
      (**(code **)(*(int *)puVar3[-0x12] + 4))(*puVar3,iVar1,0,&local_28);
      (**(code **)(*(int *)puVar3[-0x12] + 4))(*puVar3,iVar1,2,param_1 + 0x1e4);
      (**(code **)(*(int *)puVar3[-0x12] + 4))(*puVar3,iVar1 + 1,0,&stack0xffffffc8);
      (**(code **)(*(int *)puVar3[-0x12] + 4))(*puVar3,iVar1 + 1,2,param_1 + 500);
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x220));
  }
  return;
}

