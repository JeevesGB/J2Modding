// FUN_00df5014 at 00df5014

/* WARNING: Removing unreachable block (ram,0x00df51bd) */
/* WARNING: Removing unreachable block (ram,0x00df5058) */
/* WARNING: Removing unreachable block (ram,0x00df5062) */
/* WARNING: Removing unreachable block (ram,0x00df5080) */
/* WARNING: Removing unreachable block (ram,0x00df508d) */
/* WARNING: Removing unreachable block (ram,0x00df508f) */
/* WARNING: Removing unreachable block (ram,0x00df50ca) */
/* WARNING: Removing unreachable block (ram,0x00df50bc) */
/* WARNING: Removing unreachable block (ram,0x00df50d3) */
/* WARNING: Removing unreachable block (ram,0x00df5109) */
/* WARNING: Removing unreachable block (ram,0x00df50fb) */
/* WARNING: Removing unreachable block (ram,0x00df5112) */
/* WARNING: Removing unreachable block (ram,0x00df507a) */
/* WARNING: Removing unreachable block (ram,0x00df507e) */
/* WARNING: Removing unreachable block (ram,0x00df502f) */

void FUN_00df5014(void)

{
  int iVar1;
  int *extraout_ECX;
  
  iVar1 = FUN_00df5022();
  *extraout_ECX = *extraout_ECX + iVar1;
                    /* WARNING: Read-only address (ram,0x00df501b) is written */
  LOCK();
  UNLOCK();
  do {
  } while( true );
}

