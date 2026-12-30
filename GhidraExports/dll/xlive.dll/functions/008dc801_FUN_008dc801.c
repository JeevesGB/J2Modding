// FUN_008dc801 at 008dc801

void __thiscall FUN_008dc801(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  ushort *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  ushort *puVar4;
  uint uVar5;
  
  if (param_2 < 4) {
    uVar3 = 0;
    if (param_3 == 0) {
      puVar1 = (ushort *)(param_1 + 0x108ec + param_2 * 2);
      uVar3 = *puVar1;
      uVar5 = (uint)uVar3;
      if (uVar3 != 0xffff) {
        (**(code **)(*(int *)(param_1 + 0x7c) + 0x18))(uVar5);
        (**(code **)(*(int *)(param_1 + 0xac) + 0x18))(uVar5);
        *puVar1 = 0xffff;
        puVar2 = (undefined2 *)(uVar5 * 0x348 + 0x108f8 + param_1);
        *puVar2 = 0xffff;
        *(undefined4 *)(puVar2 + 4) = 0;
        *(undefined4 *)(puVar2 + 6) = 0;
        *(undefined4 *)(puVar2 + 8) = 0;
        *(undefined4 *)(puVar2 + 0x10) = 0;
      }
    }
    else {
      puVar1 = (ushort *)(param_1 + 0x108ec + param_2 * 2);
      if ((*puVar1 == 0xffff) && (param_4 != 0 || param_5 != 0)) {
        do {
          uVar5 = 0;
          puVar4 = (ushort *)(param_1 + 0x108ec);
          while (*puVar4 != uVar3) {
            uVar5 = uVar5 + 1;
            puVar4 = puVar4 + 1;
            if (3 < uVar5) {
              *puVar1 = uVar3;
              param_1 = (uint)uVar3 * 0x348 + param_1;
              *(ushort *)(param_1 + 0x108f8) = uVar3;
              *(int *)(param_1 + 0x10900) = param_4;
              *(int *)(param_1 + 0x10904) = param_5;
              return;
            }
          }
          uVar3 = uVar3 + 1;
        } while( true );
      }
    }
  }
  return;
}

