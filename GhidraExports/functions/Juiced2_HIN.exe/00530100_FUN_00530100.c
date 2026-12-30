// FUN_00530100 at 00530100

void FUN_00530100(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  bVar3 = DAT_007a0ad4 != 0;
  unaff_ESI[1] = 0x4001;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0x3f800000;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0x3f800000;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0x14] = 0x3f800000;
  unaff_ESI[0xf] = 0x3f800000;
  unaff_ESI[10] = 0x3f800000;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  uVar2 = DAT_0078b774;
  unaff_ESI[0x1e] = DAT_0078b774;
  unaff_ESI[0x1f] = uVar2;
  *unaff_ESI = CJETSndListener::vftable;
  if (bVar3) {
    InterlockedIncrement((LONG *)(DAT_007a0ad8 + 4));
    puVar1 = unaff_ESI + 0x21;
    (**(code **)*DAT_0079a328)(DAT_0079a328,&DAT_006e43c4,puVar1);
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,0x800000,1);
    (**(code **)(*(int *)*puVar1 + 0x3c))((int *)*puVar1,0x7f7fffff,1);
  }
  return;
}

