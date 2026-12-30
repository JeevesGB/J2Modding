// FUN_00531260 at 00531260

void __fastcall FUN_00531260(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18 [6];
  
  local_18[0] = *(undefined4 *)(param_1 + 0x1c0);
  local_18[1] = *(undefined4 *)(param_1 + 0x1b8);
  local_18[2] = *(undefined4 *)(param_1 + 0x1bc);
  local_18[3] = *(undefined4 *)(param_1 + 0x1b4);
  local_18[4] = *(undefined4 *)(param_1 + 0x1c4);
  local_18[5] = *(undefined4 *)(param_1 + 0x1b0);
  iVar3 = 0;
  do {
    piVar1 = (int *)local_18[iVar3];
    piVar2 = (int *)*piVar1;
    piVar4 = (int *)*piVar2;
    if (piVar4 != piVar2) {
      do {
        piVar2 = piVar4 + 2;
        piVar4 = (int *)*piVar4;
        if ((*(byte *)(*piVar2 + 0x1ec) & 8) != 0) {
          FUN_00530eb0();
        }
      } while (piVar4 != (int *)*piVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return;
}

