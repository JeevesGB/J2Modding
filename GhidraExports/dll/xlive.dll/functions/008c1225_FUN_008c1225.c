// FUN_008c1225 at 008c1225

undefined4 FUN_008c1225(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    iVar1 = FUN_008bd252(0x40000);
    if ((iVar1 == 0) && ((*param_1 == 0x5802 || (*param_1 == 0x5803)))) {
      *param_2 = 0;
    }
  }
  return 0;
}

