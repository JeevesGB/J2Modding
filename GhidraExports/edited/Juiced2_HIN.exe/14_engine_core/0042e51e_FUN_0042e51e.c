// FUN_0042e51e at 0042e51e

int FUN_0042e51e(int param_1,int param_2)

{
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_005a1f60((int)local_14);
  FUN_005b7a60(local_10);
  FUN_0059fcd0(local_10);
  param_2 = FUN_0041c585(param_1,(int)local_14,param_2,0);
  (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_8,"physics\\tyre.txt",0);
  local_c = 0;
  FUN_00431f9e();
  FUN_0041cc82(param_1,&param_1,&DAT_0071a450,(int)local_1c,param_2,&local_c);
  FUN_0042a282((int)local_1c);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  if (local_8 != 0) {
    FUN_0056f0d0();
    local_8 = 0;
  }
  FUN_0042a282((int)local_14);
  return param_2;
}

