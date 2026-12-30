// FUN_00629290 at 00629290

void FUN_00629290(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_14;
  undefined4 local_10;
  
  local_24 = *in_EAX;
  local_1c = in_EAX[2];
  local_20 = (float)in_EAX[1] - 1000.0;
  iVar1 = FUN_006292f0(&local_24,in_EAX,&local_14,3,(undefined4 *)0x0);
  if (iVar1 != 0) {
    *param_2 = local_10;
  }
  return;
}

