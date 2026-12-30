// FUN_00832316 at 00832316

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_00832316(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_8;
  
  if (((param_2 == (undefined4 *)0x0) || (piVar1 = *(int **)(param_1 + 0x20), piVar1 == (int *)0x0))
     || (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  local_8 = 0;
  while( true ) {
    uVar2 = piVar1[3];
    if (uVar2 != 0) {
      if ((int)param_3 < (int)uVar2) {
        uVar2 = param_3;
      }
      local_8 = local_8 + uVar2;
      puVar4 = (undefined4 *)(piVar1[2] + piVar1[4]);
      puVar5 = param_2;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      piVar1[4] = piVar1[4] + uVar2;
      piVar1[3] = piVar1[3] - uVar2;
      if (param_3 == uVar2) {
        return local_8;
      }
      param_3 = param_3 - uVar2;
      param_2 = (undefined4 *)((int)param_2 + uVar2);
    }
    if (*piVar1 < (int)param_3) break;
    uVar2 = FUN_00761d53(*(undefined4 *)(param_1 + 0x24),piVar1[2],*piVar1);
    if ((int)uVar2 < 1) {
      FUN_0076216b(param_1);
      if ((int)uVar2 < 0) {
        if ((int)local_8 < 1) {
          return uVar2;
        }
        return local_8;
      }
      if (uVar2 == 0) {
        return local_8;
      }
    }
    piVar1[4] = 0;
    piVar1[3] = uVar2;
  }
  do {
    uVar2 = FUN_00761d53(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
    if ((int)uVar2 < 1) {
      FUN_0076216b(param_1);
      if ((int)uVar2 < 0) {
        if (0 < (int)local_8) {
          return local_8;
        }
        return uVar2;
      }
      if (uVar2 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + uVar2;
    if (param_3 == uVar2) {
      return local_8;
    }
    param_2 = (undefined4 *)((int)param_2 + uVar2);
    param_3 = param_3 - uVar2;
  } while( true );
}

