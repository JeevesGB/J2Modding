// FUN_0041cc82 at 0041cc82

int * FUN_0041cc82(int param_1,int *param_2,byte *param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  int *piVar3;
  
  piVar1 = param_2;
  if ((*in_EAX == 0) || (FUN_0041cbdc(param_1,param_3,in_EAX,param_6), param_2 == (int *)0x0)) {
    *piVar1 = 0;
  }
  else {
    param_6 = (int *)0x0;
    if (param_2[2] == 1) {
      FUN_006532f0(param_4,(int *)&param_2);
      FUN_0042a213();
      if (param_3 != (byte *)0x0) {
        FUN_0056f0d0();
      }
      piVar2 = param_6;
      if ((param_6 != (int *)0x0) && (param_5 != 0)) {
        piVar3 = param_6;
        FUN_0056f0c0();
        FUN_0042dbd5(param_5,(int)piVar3);
      }
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        FUN_0056f0c0();
        FUN_0056f0d0();
      }
    }
    else {
      *piVar1 = 0;
    }
    FUN_0056f0d0();
  }
  return piVar1;
}

