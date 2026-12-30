// FUN_004e96f6 at 004e96f6

int FUN_004e96f6(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (((param_1 == 0) || ((*(byte *)(param_1 + 4) & 1) != 0)) || (**(int **)(param_1 + 8) == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_004e95f8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),param_2);
    if ((-1 < iVar1) && (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0)) {
      **(undefined4 **)(param_1 + 0x18) = *param_2;
    }
  }
  return iVar1;
}

