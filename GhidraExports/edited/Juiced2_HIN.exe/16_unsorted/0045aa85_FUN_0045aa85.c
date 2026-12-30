// FUN_0045aa85 at 0045aa85

void FUN_0045aa85(int param_1)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int *piVar4;
  char *_Str1;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_44;
  int *local_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  if ((*(int *)(in_EAX + 0x234) == 0) || (*(int *)(in_EAX + 0x230) != param_1)) {
    *(int *)(in_EAX + 0x234) = 1;
    piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0x9c);
    *(int *)(in_EAX + 0x230) = param_1;
    if (param_1 == 0) {
      if (*piVar4 != 0) {
        *(uint *)(*piVar4 + 0x148) = *(uint *)(*piVar4 + 0x148) | 0x40;
      }
      piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0xa4);
      if (*piVar4 != 0) {
        puVar1 = (uint *)(*piVar4 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0xac);
      if (*piVar4 != 0) {
        puVar1 = (uint *)(*piVar4 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0xb4);
      if (*piVar4 != 0) {
        puVar1 = (uint *)(*piVar4 + 0x148);
        *puVar1 = *puVar1 | 0x40;
      }
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0xb8);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0xc0);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0xa8);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0xb0);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0x98);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0xa0);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0x98);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 200);
      FUN_00458863(*(undefined4 *)(in_EAX + 0x94),*(int *)(in_EAX + 0x214) + 0xd0);
    }
    else {
      if (*piVar4 != 0) {
        *(uint *)(*piVar4 + 0x148) = *(uint *)(*piVar4 + 0x148) & 0xffffffbf;
      }
      piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0xa4);
      if (*piVar4 != 0) {
        puVar1 = (uint *)(*piVar4 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0xac);
      if (*piVar4 != 0) {
        puVar1 = (uint *)(*piVar4 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      piVar4 = (int *)(*(int *)(in_EAX + 0x214) + 0xb4);
      if (*piVar4 != 0) {
        puVar1 = (uint *)(*piVar4 + 0x148);
        *puVar1 = *puVar1 & 0xffffffbf;
      }
      local_44 = 1.0;
      if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
        _Str1 = (char *)(**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) +
                                    0x54))();
        iVar5 = __stricmp(_Str1,"Paris");
        if (iVar5 == 0) {
          local_44 = 0.5;
        }
      }
      DAT_0077b1f8 = local_44 * DAT_007954bc;
      local_28 = 0.05;
      local_24 = 0.05;
      local_20 = 0.05;
      DAT_0077b1fc = local_44 * DAT_0078b7a8;
      local_1c = 0x3c23d70a;
      DAT_0077b1f4 = local_44 * 0.5;
      FUN_00458558((int *)(in_EAX + 0x2e8),*(int *)(in_EAX + 0x214) + 0xb8,0x77b1f4,0,0);
      FUN_00458558((int *)(in_EAX + 0x2ec),*(int *)(in_EAX + 0x214) + 0xc0,0x77b1f4,0,0);
      fStack_38 = local_44 * 0.3;
      fStack_34 = local_44 * 0.42000002;
      fStack_30 = local_44 * 0.57;
      fStack_18 = local_44;
      fStack_14 = local_44;
      fStack_10 = local_44;
      uStack_c = 0x3f800000;
      FUN_00458558((int *)(in_EAX + 0x300),*(int *)(in_EAX + 0x214) + 0x98,(int)&fStack_18,1,1);
      FUN_00458558((int *)(in_EAX + 0x2f8),*(int *)(in_EAX + 0x214) + 0x98,(int)&local_28,1,0);
      piVar4 = (int *)(in_EAX + 0x2fc);
      FUN_00458558(piVar4,*(int *)(in_EAX + 0x214) + 0xa0,(int)&local_28,1,0);
      iVar5 = *(int *)(in_EAX + 0x2f8);
      if ((iVar5 != 0) && (*piVar4 != 0)) {
        fStack_38 = *(float *)(iVar5 + 0x38);
        fStack_30 = *(float *)(iVar5 + 0x58);
        fStack_34 = *(float *)(iVar5 + 0x48) - *(float *)(*(int *)(in_EAX + 0x214) + 0xb48);
        FUN_0049cb53(iVar5);
        iVar5 = *piVar4;
        fStack_38 = *(float *)(iVar5 + 0x38);
        fStack_30 = *(float *)(iVar5 + 0x58);
        fStack_34 = *(float *)(iVar5 + 0x48) - *(float *)(*(int *)(in_EAX + 0x214) + 0xb48);
        FUN_0049cb53(iVar5);
      }
      local_28 = local_44 * 0.15;
      local_1c = 0x3f800000;
      local_24 = local_28;
      local_20 = local_28;
      FUN_00458558((int *)(in_EAX + 0x304),*(int *)(in_EAX + 0x214) + 200,(int)&local_28,0,0);
      FUN_00458558((int *)(in_EAX + 0x308),*(int *)(in_EAX + 0x214) + 0xd0,(int)&local_28,0,0);
    }
    local_40 = (int *)(in_EAX + 0x2fc);
    if (((param_1 != 0) && (*(int *)(in_EAX + 0x2f8) != 0)) && (*local_40 != 0)) {
      fVar7 = FUN_0040d723();
      fVar2 = (float)((float10)1 - fVar7 * (float10)0.2);
      fVar7 = FUN_0040d723();
      fVar3 = (float)((float10)1 - fVar7 * (float10)0.2);
      fVar7 = FUN_0040d723();
      fStack_10 = (float)((float10)1 - fVar7 * (float10)0.2);
      piVar4 = FUN_00571db0();
      puVar6 = (undefined4 *)FUN_0056e300(0x17c,0x10,0,0,piVar4);
      if (puVar6 != (undefined4 *)0x0) {
        FUN_004320d3(puVar6,(int *)(DAT_007a08e8 + 4),fVar2,fVar3,fStack_10,0x3da3d70a);
      }
      FUN_00418300();
      FUN_005b6eb0((int)&fStack_38,0);
      FUN_0042a282((int)&fStack_38);
      FUN_0056f0d0();
      piVar4 = FUN_00571db0();
      puVar6 = (undefined4 *)FUN_0056e300(0x17c,0x10,0,0,piVar4);
      if (puVar6 != (undefined4 *)0x0) {
        FUN_004320d3(puVar6,(int *)(DAT_007a08e8 + 4),fVar2,fVar3,fStack_10,0x3da3d70a);
      }
      FUN_00418300();
      FUN_005b6eb0((int)&fStack_38,0);
      FUN_0042a282((int)&fStack_38);
      FUN_0056f0d0();
    }
  }
  return;
}

