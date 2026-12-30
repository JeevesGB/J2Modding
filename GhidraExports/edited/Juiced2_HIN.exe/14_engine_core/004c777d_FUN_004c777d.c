// FUN_004c777d at 004c777d

undefined4 FUN_004c777d(void)

{
  int *piVar1;
  int in_EAX;
  
  piVar1 = *(int **)(in_EAX + 8);
  if (((piVar1 != (int *)0x0) && (*(int *)(in_EAX + 0x28) != 0)) && (piVar1[0xc] == 0)) {
    *(undefined4 *)(*(int *)(piVar1[0xb] + 0x270) + 0x164) = *(undefined4 *)(in_EAX + 0x14);
    FUN_004f6fc5(DAT_007992b4,piVar1,*(int *)(in_EAX + 0x2c),1);
    FUN_004ca921();
    return 1;
  }
  return 0;
}

