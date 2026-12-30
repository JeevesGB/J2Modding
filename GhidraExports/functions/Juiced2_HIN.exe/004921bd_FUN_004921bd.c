// FUN_004921bd at 004921bd

void __fastcall FUN_004921bd(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *in_EAX;
  
  if (in_EAX[1] != param_2) {
    in_EAX[1] = param_2;
    if (param_2 == 1) {
      piVar1 = (int *)in_EAX[4];
      in_EAX[0xd] = piVar1[(in_EAX[5] - (int)piVar1 >> 2) + -1] - *piVar1;
    }
    if ((in_EAX[0xe] != 0) && (*(int *)((*(int **)(*in_EAX + 0x18))[4] + 4) == 1)) {
      FUN_004f9ff8((int *)*DAT_007992b0,2,(int)(float)**(int **)(*in_EAX + 0x18),(int)(float)param_2
                   ,0);
    }
  }
  return;
}

