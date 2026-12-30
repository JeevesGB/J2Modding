// FUN_0099c82a at 0099c82a

void FUN_0099c82a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined2 *local_ac;
  int local_a8;
  undefined8 *local_a4;
  undefined2 local_a0;
  undefined2 local_9e;
  int local_9c;
  int *local_98;
  int local_94;
  undefined1 local_90 [4];
  undefined4 local_8c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_98 = (int *)0x0;
  local_a8 = param_4;
  local_a4 = param_5;
  local_a0 = 0x3f;
  local_9e = 0x40;
  local_b4 = param_1;
  local_b0 = 2;
  local_8c = 2;
  local_ac = &local_a0;
  uVar4 = FUN_0099c2ac(1,local_90,param_2);
  local_94 = FUN_00543057(0,uVar4,&local_98);
  if (-1 < local_94) {
    uVar5 = FUN_005453ee(1);
    uVar13 = 0;
    puVar12 = &local_b4;
    uVar11 = 1;
    piVar7 = local_98;
    uVar6 = FUN_00973cfe(7);
    uVar4 = FUN_0097ddf5(uVar6,param_2,param_3,uVar11,puVar12,uVar4,piVar7,uVar13);
    local_94 = FUN_00992ab2(0,uVar4);
    FUN_005453ee(uVar5);
    if ((-1 < local_94) && (local_9c = 0, 0 < *local_98)) {
      piVar7 = (int *)(local_98[1] + 0xc);
      do {
        iVar10 = 0;
        if (0 < *piVar7) {
          iVar8 = 0;
          puVar9 = local_a4;
          do {
            psVar2 = *(short **)(piVar7[1] + 0x20 + iVar8);
            if (*psVar2 != 0x3f) {
LAB_0099c9a7:
              local_94 = -0x7fff0001;
              goto LAB_0099c9b2;
            }
            if ((char)psVar2[1] == '\x05') {
              uVar1 = *(undefined8 *)((int)psVar2 + 3);
            }
            else {
              uVar1 = 0x4008000000000000;
            }
            *(undefined8 *)((local_a8 - (int)local_a4) + (int)puVar9) = uVar1;
            iVar3 = *(int *)(piVar7[1] + 0x20 + iVar8);
            if (*(short *)(iVar3 + 0xb) != 0x40) goto LAB_0099c9a7;
            if (*(char *)(iVar3 + 0xd) == '\x05') {
              uVar1 = *(undefined8 *)(iVar3 + 0xe);
            }
            else {
              uVar1 = 0x3ff0000000000000;
            }
            *puVar9 = uVar1;
            iVar10 = iVar10 + 1;
            iVar8 = iVar8 + 0x24;
            puVar9 = puVar9 + 1;
          } while (iVar10 < *piVar7);
        }
        local_9c = local_9c + 1;
        piVar7 = piVar7 + 5;
      } while (local_9c < *local_98);
    }
  }
LAB_0099c9b2:
  FUN_005430c2(local_98);
  FUN_0045228a();
  return;
}

