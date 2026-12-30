// FUN_0056d370 at 0056d370

void * FUN_0056d370(int *param_1,void *param_2,uint param_3)

{
  undefined2 uVar1;
  uint in_EAX;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *local_10;
  undefined2 *local_c;
  int local_8;
  
  local_c = (undefined2 *)0x0;
  local_10 = (undefined2 *)0x0;
  local_8 = 0;
  FUN_0040c864(1);
  if (local_c != (undefined2 *)0x0) {
    *local_c = 0;
  }
  uVar2 = param_1[1] - *param_1 >> 1;
  if ((param_3 < uVar2) && (in_EAX != 0)) {
    if (uVar2 < param_3 + in_EAX) {
      in_EAX = uVar2 - param_3;
    }
    local_c = local_c + 1;
    FUN_0040c864(in_EAX);
    if (local_10 < local_c) {
      local_c = local_c + -1;
    }
    iVar4 = local_8;
    puVar6 = local_10;
    if (in_EAX != 0) {
      iVar5 = param_3 * 2;
      do {
        uVar1 = *(undefined2 *)(iVar5 + *param_1);
        if (local_c == puVar6 + iVar4) {
          uVar2 = ((uint)(iVar4 * 3) >> 1) + 1;
          if (iVar4 == 0) {
            uVar2 = 1;
          }
          FUN_0040c864(uVar2);
          iVar4 = local_8;
          puVar6 = local_10;
        }
        puVar3 = local_c + 1;
        if (local_c != (undefined2 *)0x0) {
          *local_c = uVar1;
        }
        iVar5 = iVar5 + 2;
        in_EAX = in_EAX - 1;
        local_c = puVar3;
      } while (in_EAX != 0);
    }
    if (local_c == puVar6 + iVar4) {
      uVar2 = ((uint)(iVar4 * 3) >> 1) + 1;
      if (iVar4 == 0) {
        uVar2 = 1;
      }
      FUN_0040c864(uVar2);
      puVar6 = local_10;
    }
    if (local_c != (undefined2 *)0x0) {
      *local_c = 0;
    }
    local_c = local_c + 1;
    FUN_0042a38b(param_2,&local_10);
    if (puVar6 != (undefined2 *)0x0) {
      FUN_0056e3b0((int)puVar6);
    }
    return param_2;
  }
  local_c = local_c + 1;
  FUN_0042a38b(param_2,&local_10);
  if (local_10 != (undefined2 *)0x0) {
    FUN_0056e3b0((int)local_10);
  }
  return param_2;
}

