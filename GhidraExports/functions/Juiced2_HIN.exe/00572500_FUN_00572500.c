// FUN_00572500 at 00572500

DWORD FUN_00572500(void)

{
  int iVar1;
  DWORD DVar2;
  undefined4 extraout_ECX;
  int *unaff_ESI;
  char local_100 [256];
  
  FUN_0057c690(0x1a);
  FUN_00570730(extraout_ECX,local_100,"%s\\%s");
  DVar2 = FUN_0057c790(unaff_ESI,0x4c);
  if (*unaff_ESI == 0x10000) {
    iVar1 = unaff_ESI[1];
    FUN_00572470();
    if (iVar1 == unaff_ESI[1]) {
      unaff_ESI[0x12] = (int)(unaff_ESI + 2);
      return DVar2;
    }
  }
  return 0;
}

