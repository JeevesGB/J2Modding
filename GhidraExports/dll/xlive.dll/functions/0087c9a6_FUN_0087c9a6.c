// FUN_0087c9a6 at 0087c9a6

void __fastcall FUN_0087c9a6(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (((piVar1 != (int *)0x0) && (*piVar1 == *(int *)(param_1 + 0xb8c0))) &&
     (local_10 = 0, *(int *)(param_1 + 0xb8c0) != 0)) {
    local_c = 0;
    piVar3 = (int *)(param_1 + 0xb8c8);
    do {
      local_8 = 0;
      if (*(int *)(param_1 + 0xb908) != 0) {
        piVar2 = (int *)(param_1 + 0x4cec);
        do {
          if ((*(int *)*piVar2 == *piVar3) && (((int *)*piVar2)[1] == piVar3[1])) {
            piVar2 = (int *)(piVar1[1] + local_c);
            if (*piVar2 == 0) {
              *(undefined2 *)(local_8 * 0x108 + 0x51a4 + param_1) = 0;
            }
            else if ((piVar2[4] == 0x41040040) && (piVar2[9] != 0)) {
              FID_conflict__StringCchCopyW_12(local_8 * 0x108 + 0x51a4 + param_1,0x82,piVar2[9]);
            }
            *(undefined4 *)(local_8 * 0x108 + 0x51a0 + param_1) = 1;
            break;
          }
          local_8 = local_8 + 1;
          piVar2 = piVar2 + 1;
        } while (local_8 < *(uint *)(param_1 + 0xb908));
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x28;
      piVar3 = piVar3 + 2;
    } while (local_10 < *(uint *)(param_1 + 0xb8c0));
  }
  FUN_0088034b();
  *(undefined4 *)(param_1 + 0xb8c0) = 0;
  return;
}

