// FUN_004fce31 at 004fce31

undefined4 FUN_004fce31(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int local_14 [3];
  int local_8;
  
  if ((in_EAX[0x14] == 0) || (iVar1 = FUN_004fcdea(), iVar1 == 0)) {
    if (in_EAX[0x15] == 0) {
      iVar1 = (int)(in_EAX[7] - in_EAX[6]) >> 2;
    }
    else {
      iVar1 = (int)(in_EAX[0xb] - in_EAX[10]) >> 3;
    }
    in_EAX[0x1f] = in_EAX[0x1f] + 1;
    if (iVar1 <= (int)in_EAX[0x1f]) {
      in_EAX[0x1f] = 0;
      return 0;
    }
  }
  FUN_004fcd45((int)in_EAX);
  FUN_004fcb7c(in_EAX);
  FUN_004336c9();
  FUN_004f4da8(local_14);
  FUN_004f4e1f();
  FUN_0056e290(&local_8);
  FUN_00520b9d();
  FUN_0056e230();
  FUN_00444cf2();
  return 1;
}

