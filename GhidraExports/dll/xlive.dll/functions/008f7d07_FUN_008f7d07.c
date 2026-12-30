// FUN_008f7d07 at 008f7d07

void __thiscall
FUN_008f7d07(undefined4 param_1,byte *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 param_8,int param_9
            )

{
  int iVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_68 [9];
  undefined4 auStack_44 [15];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*param_2 & 2) == 0) {
    iVar1 = FUN_009a7d25(param_8,0);
    if (iVar1 == 0) {
      FUN_009a7c00(param_8,param_6,local_68,0);
    }
    else {
      puVar3 = param_7;
      puVar4 = local_68;
      for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    uVar5 = 0x60;
  }
  else {
    puVar3 = (undefined4 *)((int)auStack_44 + (-(uint)(param_9 != 0) & 0xffffffdc));
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    pbVar2 = param_2 + 0xcc;
    puVar3 = (undefined4 *)((int)local_68 + (-(uint)(param_9 != 0) & 0x24));
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *(undefined4 *)pbVar2;
      pbVar2 = pbVar2 + 4;
      puVar3 = puVar3 + 1;
    }
    uVar5 = 0x48;
  }
  FUN_008f6d03(param_2,param_4,param_5,local_68,uVar5,param_9);
  FUN_0045228a(param_7,param_1);
  return;
}

