// FUN_00585c10 at 00585c10

undefined4 FUN_00585c10(int param_1,int param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  undefined2 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint local_68 [15];
  undefined4 local_2c;
  undefined4 local_24;
  undefined2 local_20;
  
  if (param_2 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x38);
    *(byte *)(param_2 + 0xb) = *(byte *)(param_2 + 0xb) | 3;
    *(undefined2 *)(param_2 + 6) = uVar1;
    *(undefined1 *)(param_2 + 10) = 0;
    puVar7 = *(undefined2 **)(param_1 + 0x5d8);
    if (puVar7 != *(undefined2 **)(param_1 + 0x5dc)) {
      do {
        *(undefined2 *)(param_2 + 8) = *puVar7;
        psVar3 = FUN_00581cb0(param_1,puVar7[1]);
        local_24 = 0;
        local_2c = 0;
        local_20 = 0;
        if (psVar3 != *(short **)(param_1 + 0x5dc)) {
          puVar6 = (uint *)(psVar3 + 0x1c);
          puVar8 = local_68;
          for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        iVar5 = *(int *)(param_1 + 0xc);
        uVar9 = param_3;
        puVar4 = FUN_0057dfd0(iVar5,param_3,param_4);
        FUN_0057e0b0(iVar5,local_68,puVar4,uVar9);
        puVar7 = puVar7 + 0x110;
      } while (puVar7 != *(undefined2 **)(param_1 + 0x5dc));
    }
    iVar5 = *(int *)(param_1 + 0x618);
    if (iVar5 != *(int *)(param_1 + 0x61c)) {
      do {
        iVar2 = *(int *)(param_1 + 0xc);
        uVar9 = param_3;
        puVar4 = FUN_0057dfd0(iVar2,param_3,param_4);
        FUN_0057e0b0(iVar2,(uint *)(iVar5 + 0x18),puVar4,uVar9);
        iVar5 = iVar5 + 0x1e8;
      } while (iVar5 != *(int *)(param_1 + 0x61c));
    }
    return 1;
  }
  return 0;
}

