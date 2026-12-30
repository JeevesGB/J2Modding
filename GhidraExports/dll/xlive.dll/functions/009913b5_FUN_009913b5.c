// FUN_009913b5 at 009913b5

undefined4 __thiscall FUN_009913b5(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = *(undefined4 **)(param_2 + 8);
  if (((puVar1 == (undefined4 *)0x0) || (puVar2 = *(uint **)(param_2 + 4), puVar2 == (uint *)0x0))
     || (*puVar2 < 0x80)) {
    local_8 = 0x80070057;
  }
  else {
    uVar3 = *puVar2;
    if (((*(byte *)(param_1 + 0x58) & 1) == 0) || (*(int *)(param_1 + 0x5c) == 0)) {
      *puVar1 = 0xfe;
    }
    else {
      *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x10);
    }
    puVar1[1] = *(undefined4 *)(param_1 + 0x74);
    uVar4 = FUN_0098f1cb();
    puVar1[2] = uVar4;
    puVar1[3] = *(undefined4 *)(param_1 + 0x58);
    puVar1[4] = *(undefined4 *)(param_1 + 100);
    puVar1[5] = *(undefined4 *)(param_1 + 0x68);
    puVar1[10] = *(undefined4 *)(param_1 + 0x7c);
    puVar1[0xc] = *(undefined4 *)(param_1 + 0x48);
    puVar1[0xd] = *(undefined4 *)(param_1 + 0x4c);
    FUN_0098fa4e(puVar1 + 6,puVar1 + 7);
    puVar5 = (undefined4 *)(param_1 + 8);
    puVar6 = puVar1 + 0xe;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar1[0x1d] = *(undefined4 *)(param_1 + 0xac);
    puVar1[0x1e] = *(undefined4 *)(param_1 + 0xb0);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    iVar7 = *(int *)(param_2 + 8);
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar5 = (undefined4 *)(iVar7 + 0x80);
    puVar1[0x1f] = puVar5;
    puVar2 = (uint *)(param_1 + 0x84);
    for (puVar6 = (undefined4 *)(-(uint)((uint *)*puVar2 != puVar2) & *puVar2);
        puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)((uint)*puVar6 & -(uint)((uint *)*puVar6 != puVar2))) {
      if (puVar5 + 4 <= (undefined4 *)(uVar3 + (int)puVar1)) {
        *puVar5 = puVar6[2];
        puVar5[1] = puVar6[3];
        uVar4 = puVar6[6];
        puVar5[3] = 0;
        puVar5[2] = uVar4;
        if (*(char *)(puVar6 + 7) != '\0') {
          puVar5[3] = 1;
        }
        if (*(char *)((int)puVar6 + 0x1d) != '\0') {
          puVar5[3] = puVar5[3] | 2;
        }
        puVar1[9] = puVar1[9] + 1;
        puVar5 = puVar5 + 4;
      }
      puVar1[8] = puVar1[8] + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  }
  return local_8;
}

