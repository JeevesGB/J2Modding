// FUN_00480914 at 00480914

void FUN_00480914(int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_8 [4];
  
  FUN_0063f740();
  FUN_0047f1fb(param_1);
  FUN_0063f740();
  FUN_0047f1fb(param_1 + 0xc);
  FUN_0063f7f0();
  FUN_0063f7f0();
  FUN_0063f7f0();
  FUN_0063f7f0();
  FUN_0063f710((int)local_8);
  FUN_0047f22c(param_1 + 0x48);
  FUN_0063f880();
  FUN_0063f710(param_1 + 0x68);
  FUN_0063f710(param_1 + 0x6c);
  FUN_0063f710(param_1 + 0x70);
  FUN_0063f710(param_1 + 0x74);
  piVar1 = *(int **)(param_2 + 4);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  (**(code **)(*piVar1 + 0x14))(param_1 + 0x78,1);
  FUN_0056f0d0();
  return;
}

