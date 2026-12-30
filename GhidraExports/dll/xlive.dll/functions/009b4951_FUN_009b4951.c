// FUN_009b4951 at 009b4951

void __thiscall FUN_009b4951(int param_1,int param_2,int param_3,short param_4)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x30c) != param_2) {
    if ((*(byte *)(param_2 + 0x14c) & 1) == 0) {
      FUN_009b7de1(0x807a100c);
      FUN_009ad434(param_2 + 8);
      FUN_009b1596();
      piVar1 = (int *)(param_2 + 0x10);
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x14);
      **(int **)(param_2 + 0x14) = *piVar1;
      *piVar1 = (int)piVar1;
      *(int **)(param_2 + 0x14) = piVar1;
      FUN_009b1596();
      *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
      FUN_009b9d0c();
    }
    else if ((-1 < (short)(param_4 - *(short *)(param_2 + 0x14a))) &&
            ((uint)(*(int *)(param_2 + 0x3c) - (param_3 + 4)) < 0x80000000)) {
      piVar1 = (int *)(param_2 + 0x10);
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x14);
      **(int **)(param_2 + 0x14) = *piVar1;
      *piVar1 = (int)piVar1;
      *(int **)(param_2 + 0x14) = piVar1;
      *(int *)(param_2 + 0x3c) = param_3 + 4;
      FUN_009b3332(param_2);
    }
  }
  return;
}

