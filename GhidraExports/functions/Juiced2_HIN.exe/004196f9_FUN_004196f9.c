// FUN_004196f9 at 004196f9

void __thiscall FUN_004196f9(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = in_EAX;
  unaff_ESI[3] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[4] = this;
  unaff_ESI[0xd] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = 0;
  iVar1 = DAT_007a08e8;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[1] = param_1;
  unaff_ESI[0xe] = 0;
  unaff_ESI[8] = 1;
  uVar2 = (**(code **)(**(int **)(iVar1 + 0x37c) + 0xc))(&LAB_0041affa);
  unaff_ESI[0x1b] = 1;
  unaff_ESI[0x12] = uVar2;
  return;
}

