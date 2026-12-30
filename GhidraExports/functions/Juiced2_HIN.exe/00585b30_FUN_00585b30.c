// FUN_00585b30 at 00585b30

undefined4 FUN_00585b30(int param_1,int param_2,uint param_3,int param_4)

{
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_68 [15];
  undefined4 local_2c;
  undefined4 local_24;
  undefined2 local_20;
  
  if (param_2 != 0) {
    *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0x38);
    *(byte *)(param_2 + 0xb) = *(byte *)(param_2 + 0xb) & 0xfd | 1;
    *(undefined1 *)(param_2 + 10) = 0;
    puVar4 = *(undefined2 **)(param_1 + 0x5d8);
    if (puVar4 != *(undefined2 **)(param_1 + 0x5dc)) {
      do {
        *(undefined2 *)(param_2 + 8) = *puVar4;
        psVar1 = FUN_00581cb0(param_1,puVar4[1]);
        local_24 = 0;
        local_2c = 0;
        local_20 = 0;
        if (psVar1 != *(short **)(param_1 + 0x5dc)) {
          puVar5 = (uint *)(psVar1 + 0x1c);
          puVar6 = local_68;
          for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
        }
        iVar3 = *(int *)(param_1 + 0xc);
        uVar7 = param_3;
        puVar2 = FUN_0057dfd0(iVar3,param_3,param_4);
        FUN_0057e0b0(iVar3,local_68,puVar2,uVar7);
        puVar4 = puVar4 + 0x110;
      } while (puVar4 != *(undefined2 **)(param_1 + 0x5dc));
    }
    return 1;
  }
  return 0;
}

