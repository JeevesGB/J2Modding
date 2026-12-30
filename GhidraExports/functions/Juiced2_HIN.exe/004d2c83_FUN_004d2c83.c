// FUN_004d2c83 at 004d2c83

void FUN_004d2c83(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14)

{
  int in_EAX;
  
  if ((*(byte *)(in_EAX + 0x1f8) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x1f8) & 1) == 0) {
      if ((*(byte *)(param_2 + 0x1f8) & 1) == 0) {
        return;
      }
      FUN_0047f22c(param_3 + 0x5c);
      FUN_0047f22c(param_4 + 0x5c);
      FUN_0047f22c(param_5 + 0x5c);
      FUN_0047f22c(param_6 + 0x5c);
      FUN_0047f22c(param_7 + 0x5c);
      FUN_0047f22c(param_8 + 0x5c);
      FUN_0047f22c(param_9 + 0x5c);
      FUN_0047f22c(param_10 + 0x5c);
      FUN_0047f22c(param_11 + 0x5c);
      FUN_0047f22c(param_12 + 0x5c);
      FUN_0047f22c(param_13 + 0x5c);
      param_6 = param_14;
    }
    else {
      FUN_0047f22c(param_3 + 0x5c);
      FUN_0047f22c(param_4 + 0x5c);
      FUN_0047f22c(param_5 + 0x5c);
      FUN_0047f22c(param_6 + 0x5c);
      FUN_0047f22c(param_7 + 0x5c);
      FUN_0047f22c(param_8 + 0x5c);
      FUN_0047f22c(param_9 + 0x5c);
      FUN_0047f22c(param_10 + 0x5c);
      FUN_0047f22c(param_11 + 0x5c);
      FUN_0047f22c(param_12 + 0x5c);
      FUN_0047f22c(param_13 + 0x5c);
      param_6 = param_14;
    }
  }
  else {
    FUN_0047f22c(param_7 + 0x5c);
    FUN_0047f22c(param_8 + 0x5c);
    FUN_0047f22c(param_9 + 0x5c);
    FUN_0047f22c(param_10 + 0x5c);
    FUN_0047f22c(param_11 + 0x5c);
    FUN_0047f22c(param_12 + 0x5c);
    FUN_0047f22c(param_13 + 0x5c);
    FUN_0047f22c(param_14 + 0x5c);
    FUN_0047f22c(param_3 + 0x5c);
    FUN_0047f22c(param_4 + 0x5c);
    FUN_0047f22c(param_5 + 0x5c);
  }
  FUN_0047f22c(param_6 + 0x5c);
  return;
}

