// FUN_0063e730 at 0063e730

void FUN_0063e730(int param_1,int param_2)

{
  int iVar1;
  int unaff_EBP;
  undefined1 auStack_64 [8];
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 local_44 [17];
  
  if ((*(int *)(param_2 + 0x48) != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
    uStack_58 = 0x63e76a;
    FUN_0063e810();
    iVar1 = **(int **)(param_1 + 8);
    FUN_0042a38b(auStack_64,local_44);
    (**(code **)(iVar1 + 0x20))();
    (**(code **)(**(int **)(param_1 + 8) + 0x38))(local_44);
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 8))(*(undefined4 *)(param_1 + 0x2c));
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 100) = 1;
      *(undefined4 *)(param_2 + 0x48) = 0;
      FUN_0056f0d0();
      *(undefined4 *)(param_1 + 0x2c) = 0;
      FUN_00644290(*(undefined4 **)(param_1 + 0xc));
    }
    else {
      FUN_0056f0d0();
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (unaff_EBP != 0) {
      FUN_0056e3b0(unaff_EBP);
    }
    if (iStack_5c != 0) {
      FUN_0056e3b0(iStack_5c);
    }
  }
  return;
}

