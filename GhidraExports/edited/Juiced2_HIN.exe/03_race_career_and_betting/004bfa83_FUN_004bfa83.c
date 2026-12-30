// FUN_004bfa83 at 004bfa83

void FUN_004bfa83(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  FUN_004c1447(3);
  FUN_004c162a(unaff_ESI + 4,3);
  unaff_ESI[10] = 0;
  unaff_ESI[9] = 0;
  FUN_00570060((char *)(unaff_ESI + 0xb),"");
  FUN_00570060((char *)(unaff_ESI + 0x1b),"");
  return;
}

