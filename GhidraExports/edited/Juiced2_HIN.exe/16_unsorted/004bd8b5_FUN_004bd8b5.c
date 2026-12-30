// FUN_004bd8b5 at 004bd8b5

void FUN_004bd8b5(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  FUN_004c1447(2);
  FUN_004c162a(unaff_ESI + 4,3);
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  FUN_00570060((char *)(unaff_ESI + 0xc),"");
  return;
}

