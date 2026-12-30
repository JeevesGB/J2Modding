// ___sbh_alloc_new_region at 00afc8de

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00424190 == DAT_004241a0) {
    iVar2 = FUN_00614ff8(0xd5df39d3,0,DAT_00424194,(DAT_004241a0 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_004241a0 = DAT_004241a0 + 0x10;
    DAT_00424194 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_00424194 + DAT_00424190 * 0x14);
  iVar2 = FUN_006d4d34(0xd5df39d3,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_00580313(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00424190 = DAT_00424190 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    FUN_0059f145(0xd5df39d3,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

