// FUN_00647360 at 00647360

void FUN_00647360(void)

{
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  int local_44 [4];
  char *local_34 [4];
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_0042a38b(local_44,in_EAX);
  FUN_0040c924(local_34);
  local_24 = in_EAX[8];
  local_1c = in_EAX[10];
  local_18 = in_EAX[0xb];
  local_c = in_EAX[0xe];
  local_14 = in_EAX[0xc];
  local_10 = in_EAX[0xd];
  FUN_0040c480(in_EAX);
  FUN_0040c974((char *)unaff_ESI[4]);
  in_EAX[8] = unaff_ESI[8];
  in_EAX[10] = unaff_ESI[10];
  in_EAX[0xb] = unaff_ESI[0xb];
  in_EAX[0xc] = unaff_ESI[0xc];
  in_EAX[0xd] = unaff_ESI[0xd];
  in_EAX[0xe] = unaff_ESI[0xe];
  FUN_0040c480(unaff_ESI);
  FUN_0040c974(local_34[0]);
  unaff_ESI[8] = local_24;
  unaff_ESI[10] = local_1c;
  unaff_ESI[0xb] = local_18;
  unaff_ESI[0xc] = local_14;
  unaff_ESI[0xd] = local_10;
  unaff_ESI[0xe] = local_c;
  if (local_34[0] != (char *)0x0) {
    FUN_0056e3b0((int)local_34[0]);
  }
  if (local_44[0] != 0) {
    FUN_0056e3b0(local_44[0]);
    return;
  }
  return;
}

