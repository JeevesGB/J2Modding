// FUN_00644200 at 00644200

int __fastcall FUN_00644200(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  *(int *)(param_2 + 0x18) = unaff_EDI[0xf];
  iVar1 = (*(code *)**(undefined4 **)unaff_EDI[5])();
  *unaff_EDI = iVar1;
  unaff_EDI[5] = unaff_EDI[iVar1 + 1];
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  *unaff_ESI = 0xffffffff;
  unaff_ESI[1] = 0xffffffff;
  return *unaff_EDI;
}

