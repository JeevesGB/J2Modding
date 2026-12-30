// FUN_005cded0 at 005cded0

void FUN_005cded0(uint param_1)

{
  int *in_EAX;
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (param_1 == 0) {
    FUN_005cca70();
    return;
  }
  if ((uint)in_EAX[2] < param_1) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(param_1 * 4,0x10,0,0,piVar2);
    uVar1 = in_EAX[1] - *in_EAX >> 2;
    if (*in_EAX != 0) {
      uVar5 = uVar1;
      if (param_1 <= uVar1) {
        uVar5 = param_1;
      }
      uVar4 = 0;
      puVar6 = puVar3;
      if (uVar5 != 0) {
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *(undefined4 *)(*in_EAX + uVar4 * 4);
          }
          uVar4 = uVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar4 < uVar5);
      }
      uVar5 = 0;
      if (in_EAX[1] - *in_EAX >> 2 != 0) {
        do {
          if (*(int *)(*in_EAX + uVar5 * 4) != 0) {
            *(undefined4 *)(*in_EAX + uVar5 * 4) = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(in_EAX[1] - *in_EAX >> 2));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = (int)puVar3;
    in_EAX[1] = (int)(puVar3 + uVar1);
    in_EAX[2] = param_1;
  }
  else {
    uVar1 = param_1;
    if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 2)) {
      do {
        if (*(int *)(*in_EAX + uVar1 * 4) != 0) {
          *(undefined4 *)(*in_EAX + uVar1 * 4) = 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)(in_EAX[1] - *in_EAX >> 2));
    }
    if (param_1 < (uint)(in_EAX[1] - *in_EAX >> 2)) {
      in_EAX[1] = *in_EAX + param_1 * 4;
      return;
    }
  }
  return;
}

