// FUN_00583c20 at 00583c20

void FUN_00583c20(void *param_1,int param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint local_42c;
  undefined1 local_428 [2];
  undefined2 local_426;
  undefined2 local_424;
  undefined2 local_422;
  undefined2 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  int local_410;
  int local_40c;
  uint local_408;
  
  piVar1 = FUN_00581f20((int)param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14)
                       );
  if (piVar1 != *(int **)((int)param_1 + 0x5ec)) {
    if (piVar1[5] == 0) {
      if (piVar1[0xb] != 0) {
        FUN_0057dcf0(*(undefined2 *)((int)param_1 + 0x10),*(undefined4 *)(param_2 + 0x10),
                     *(undefined4 *)(param_2 + 0x14),0,piVar1[6],0);
        FUN_0057fa40(0);
        if (*(short *)(param_2 + 6) == -1) {
          FUN_00585d60(param_1,param_3,(int)local_428,0);
          return;
        }
        FUN_00585a90(param_1,*(short *)(param_2 + 6),0x24,0);
        return;
      }
    }
    else {
      local_42c = 0;
      if (*(int *)(param_2 + 0x18) != 0) {
        puVar3 = (uint *)(param_2 + 0x1c);
        do {
          local_408 = *puVar3;
          if ((local_408 < (uint)(piVar1[8] - piVar1[7] >> 2)) &&
             (local_40c = piVar1[6], *(int *)(piVar1[7] + local_408 * 4) == local_40c)) {
            local_424 = *(undefined2 *)((int)param_1 + 0x10);
            local_422 = 0xffff;
            local_420 = 0xffff;
            local_418 = *(undefined4 *)(param_2 + 0x10);
            local_410 = piVar1[5];
            local_414 = *(undefined4 *)(param_2 + 0x14);
            local_426 = 0;
            local_41c = 0x15;
            FUN_0057fa40(local_408);
            uVar2 = FUN_0057f910(*puVar3);
            if (*(short *)(param_2 + 6) == -1) {
              FUN_00585d60(param_1,param_3,(int)local_428,0);
            }
            else {
              FUN_00585a90(param_1,*(short *)(param_2 + 6),uVar2 + 0x24,0);
            }
          }
          local_42c = local_42c + 1;
          puVar3 = puVar3 + 1;
        } while (local_42c < *(uint *)(param_2 + 0x18));
      }
    }
  }
  return;
}

