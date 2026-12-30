// FUN_00511a78 at 00511a78

void FUN_00511a78(void)

{
  int in_EAX;
  int iVar1;
  float fVar2;
  
  DAT_007d47e0 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + DAT_007d47e0;
  if (DAT_0078f290 < DAT_007d47e0) {
    DAT_007d47e0 = 0.0;
  }
  fVar2 = DAT_007d47e0;
  FUN_00512126();
  if ((fVar2 <= 3.0) || (fVar2 = DAT_007d47e0, DAT_007d47e0 <= 0.1875)) {
    FUN_0056a3d0("BACKOUT_",0);
  }
  else {
    FUN_0056a230("BACKOUT_",0);
  }
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
    if (iVar1 == 9) {
      FUN_0051180d(in_EAX);
      return;
    }
    iVar1 = FUN_004c83fd(*(int *)(in_EAX + 0x10));
    if (iVar1 == 8) {
      FUN_0051189d(in_EAX);
      return;
    }
    FUN_00512126();
    if ((fVar2 < 0.2) &&
       (iVar1 = FUN_00516b31(-1), *(int *)(iVar1 + 0x14) < *(int *)(in_EAX + 0x18))) {
      FUN_00512048();
    }
  }
  FUN_00512126();
  if (fVar2 < 0.0) {
    iVar1 = FUN_00516b31(-1);
    if (*(int *)(iVar1 + 0x14) < *(int *)(in_EAX + 0x18)) {
      FUN_00512048();
    }
    else {
      FUN_0051189d(in_EAX);
    }
  }
  FUN_0051254e();
  return;
}

