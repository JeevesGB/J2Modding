// FUN_004abfad at 004abfad

undefined4 FUN_004abfad(void)

{
  char *pcVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  
  piVar3 = (int *)(in_EAX + 0x48);
  if ((uint)(*(int *)(in_EAX + 0x4c) - *piVar3 >> 2) < 5) {
    FUN_004abe1d();
    FUN_0049e364(DAT_007992a8[7],2);
    puVar5 = DAT_007992a8;
    iVar4 = *(int *)(*piVar3 + -4 + (*(int *)(in_EAX + 0x4c) - *piVar3 >> 2) * 4);
    pcVar1 = (char *)(DAT_007992a8 + DAT_007992a8[0x4db] * 0x99 + 0x13);
    *(int *)(iVar4 + 8) = (int)*(short *)(pcVar1 + 2);
    *(int *)(iVar4 + 4) = (int)*pcVar1;
    *(undefined4 *)(iVar4 + 0x18) = puVar5[6];
    *(undefined4 *)(iVar4 + 0x1c) = *puVar5;
    *(undefined4 *)(iVar4 + 0x14) = puVar5[7];
    FUN_004099f3();
    FUN_004aeae5();
    iVar2 = DAT_007992a4;
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(DAT_007992a4 + 4);
    local_10 = 0;
    if (0 < *(int *)(iVar2 + 4)) {
      local_c = iVar4 + 0x24;
      local_18 = 0;
      do {
        puVar5 = (undefined4 *)0x0;
        piVar3 = FUN_00571db0();
        iVar4 = FUN_0056e300(0x58,0x10,0,0,piVar3);
        if (iVar4 != 0) {
          puVar5 = (undefined4 *)FUN_0049d9f1();
        }
        iVar4 = local_18 + 8 + DAT_007992a4;
        local_14 = puVar5;
        FUN_0049da8b(*(undefined4 **)(*(int *)(iVar4 + 0x10) + 0x10),0);
        *(uint *)(puVar5[0x15] + 0x25c4) = *(uint *)(puVar5[0x15] + 0x25c4) | 4;
        FUN_0049daed(*(int **)(*(int *)(*(int *)(iVar4 + 0x10) + 8) * 0x78 + 0xc + DAT_007992b8),0,0
                    );
        iVar2 = DAT_007992b8;
        iVar6 = FUN_004f1feb(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
        puVar5[3] = (iVar6 != iVar4) + 1;
        FUN_0049daed(*(int **)(*(int *)(*(int *)(iVar4 + 0x10) + 8) * 0x78 + 0xc + iVar2),0,1);
        iVar2 = local_10;
        puVar5[1] = local_10;
        puVar5[2] = local_10;
        *puVar5 = *(undefined4 *)(iVar4 + 0x20);
        FUN_004099f3();
        FUN_0042a6cb(&local_14);
        local_18 = local_18 + 0x80;
        local_10 = iVar2 + 1;
      } while (local_10 < *(int *)(DAT_007992a4 + 4));
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

