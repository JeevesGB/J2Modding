// FUN_00539036 at 00539036

undefined4 __fastcall FUN_00539036(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *unaff_EBX;
  undefined4 *unaff_retaddr;
  
  (**(code **)(*(int *)(param_1 + 0xc) + 8))();
  piVar1 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x10) + *unaff_EBX * 4) + 0x58))();
  uVar2 = (**(code **)(*piVar1 + 0x2c))(0,0);
  *unaff_retaddr = uVar2;
  (*(code *)**(undefined4 **)(param_1 + 0xc))();
  return 0;
}

