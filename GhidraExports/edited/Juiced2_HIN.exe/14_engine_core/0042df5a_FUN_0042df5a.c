// FUN_0042df5a at 0042df5a

void FUN_0042df5a(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  int local_10;
  int local_c [2];
  
  FUN_0042e0d6();
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_c,"physics\\tyre.txt",0);
  local_c[1] = 0;
  FUN_0041cbdc(param_1,&DAT_0071a450,local_c,local_c + 1);
  if (local_10 != 0) {
    FUN_0056f0d0();
  }
  FUN_0061a820();
  FUN_0040c3a8();
  FUN_0061a820();
  FUN_0044acb6();
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_14,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_14);
  if (DAT_007a479c == 0) {
    FUN_004320d2();
  }
  FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_14,0);
  FUN_00431ba0();
  FUN_0042a1e1((int)local_14);
  if (DAT_007a4a0c == 0) {
    FUN_004320d2();
  }
  FUN_0061a820();
  FUN_0044acb6();
  iVar1 = 200;
  FUN_00499865(200);
  FUN_00499865(200);
  do {
    local_10 = FUN_0042e51e(param_1,param_2);
    FUN_0042a6cb(&local_10);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0040c332(local_c + 1);
  if (local_c[0] != 0) {
    FUN_0056f0d0();
  }
  return;
}

