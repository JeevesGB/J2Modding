// FUN_0059a490 at 0059a490

void __fastcall FUN_0059a490(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int local_50;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = *(uint *)(param_1 + 0x6c);
  for (local_18 = 0; local_18 < *(uint *)(param_1 + 0x58); local_18 = local_18 + 1) {
    local_20 = (-(uint)(local_18 != local_14) & 0xffff8010) + 0x8000;
    local_1c = (int *)(**(code **)(**(int **)(param_1 + 0xd0 + local_18 * 0xc) + 0x28))();
    iVar1 = (**(code **)(*local_1c + 0x4c))(local_1c,0,&local_c,0,local_20);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x74 + local_18 * 0x30) = local_8;
      *(undefined4 *)(param_1 + 0x78 + local_18 * 0x30) = local_c;
    }
    local_1c = (int *)(**(code **)(**(int **)(param_1 + 0xd4 + local_18 * 0xc) + 0x28))();
    iVar1 = (**(code **)(*local_1c + 0x4c))(local_1c,0,&local_c,0,local_20);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x80 + local_18 * 0x30) = local_8;
      *(undefined4 *)(param_1 + 0x84 + local_18 * 0x30) = local_c;
    }
    local_1c = (int *)(**(code **)(**(int **)(param_1 + 0xd8 + local_18 * 0xc) + 0x28))();
    iVar1 = (**(code **)(*local_1c + 0x4c))(local_1c,0,&local_c,0,local_20);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x8c + local_18 * 0x30) = local_8;
      *(undefined4 *)(param_1 + 0x90 + local_18 * 0x30) = local_c;
    }
  }
  _BinkRegisterFrameBuffers_8(*(undefined4 *)(param_1 + 0x54),param_1 + 0x58);
  _BinkDoFrame_4(*(undefined4 *)(param_1 + 0x54));
  for (local_24 = 0; local_24 < *(uint *)(param_1 + 0x58); local_24 = local_24 + 1) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xd0 + local_24 * 0xc) + 0x28))();
    (**(code **)(*piVar2 + 0x50))(piVar2,0);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xd4 + local_24 * 0xc) + 0x28))();
    (**(code **)(*piVar2 + 0x50))(piVar2,0);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xd8 + local_24 * 0xc) + 0x28))();
    (**(code **)(*piVar2 + 0x50))(piVar2,0);
    *(undefined4 *)(param_1 + 0x74 + local_24 * 0x30) = 0;
    *(undefined4 *)(param_1 + 0x80 + local_24 * 0x30) = 0;
    *(undefined4 *)(param_1 + 0x8c + local_24 * 0x30) = 0;
  }
  local_10 = _BinkGetRects_8(*(undefined4 *)(param_1 + 0x54),0);
  if (0 < local_10) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xd0 + *(int *)(param_1 + 0x6c) * 0xc) + 0x28)
                    )();
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xd4 + *(int *)(param_1 + 0x6c) * 0xc) + 0x28)
                    )();
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xd8 + *(int *)(param_1 + 0x6c) * 0xc) + 0x28)
                    )();
    for (local_50 = 0; local_50 < local_10; local_50 = local_50 + 1) {
      piVar8 = (int *)(*(int *)(param_1 + 0x54) + 0x34 + local_50 * 0x10);
      local_34 = *piVar8;
      local_30 = piVar8[1];
      local_2c = local_34 + piVar8[2];
      local_28 = local_30 + piVar8[3];
      (**(code **)(*piVar2 + 0x54))(piVar2,&local_34);
      local_34 = local_34 >> 1;
      local_30 = local_30 >> 1;
      local_2c = local_2c >> 1;
      local_28 = local_28 >> 1;
      (**(code **)(*piVar3 + 0x54))(piVar3,&local_34);
      (**(code **)(*piVar4 + 0x54))(piVar4,&local_34);
    }
    uVar5 = (**(code **)(**(int **)(param_1 + 0x104) + 0x28))();
    uVar6 = (**(code **)(**(int **)(param_1 + 0x108) + 0x28))();
    uVar7 = (**(code **)(**(int **)(param_1 + 0x10c) + 0x28))();
    FUN_00576670();
    FUN_00579000();
    piVar8 = (int *)FUN_00579010();
    (**(code **)(*piVar8 + 0x7c))(piVar8,piVar2,uVar5);
    FUN_00576670();
    FUN_00579000();
    piVar2 = (int *)FUN_00579010();
    (**(code **)(*piVar2 + 0x7c))(piVar2,piVar3,uVar6);
    FUN_00576670();
    FUN_00579000();
    piVar2 = (int *)FUN_00579010();
    (**(code **)(*piVar2 + 0x7c))(piVar2,piVar4,uVar7);
  }
  return;
}

