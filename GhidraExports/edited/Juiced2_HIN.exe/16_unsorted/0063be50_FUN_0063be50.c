// FUN_0063be50 at 0063be50

void FUN_0063be50(int param_1,undefined4 param_2,undefined8 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7,undefined4 *param_8,int param_9,undefined4 param_10,
                 int param_11)

{
  void *this;
  int *unaff_ESI;
  
  this = (void *)((int)param_8 - param_9 >> 3);
  if (param_1 == *unaff_ESI) {
    FUN_0063c230(this,(undefined8 *)&param_1);
    FUN_0063d650(CONCAT44(param_5,param_4),CONCAT44(param_7,param_6),param_8);
    *(ulonglong *)unaff_ESI = CONCAT44(param_2,param_1);
    *(undefined8 *)(unaff_ESI + 2) = param_3;
    return;
  }
  if (param_1 == unaff_ESI[4]) {
    FUN_0063c2a0(this,(undefined8 *)&param_1);
    FUN_0063d650(CONCAT44(param_5,param_4),CONCAT44(param_7,param_6),param_8);
    *(ulonglong *)(unaff_ESI + 4) = CONCAT44(param_2,param_1);
    *(undefined8 *)(unaff_ESI + 6) = param_3;
    return;
  }
  FUN_0063c710(unaff_ESI,
               ((param_11 - param_7 >> 2) + -1) * 0x10 + (param_6 - param_4 >> 3) + (int)this,
               CONCAT44(param_2,param_1),param_3,CONCAT44(param_5,param_4),CONCAT44(param_7,param_6)
               ,CONCAT44(param_9,param_8),CONCAT44(param_11,param_10));
  return;
}

