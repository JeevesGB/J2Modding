// ___sbh_alloc_new_region at 005dbb08

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00ad41c4 == DAT_00ad41d4) {
    iVar2 = (*DAT_00cc754a)(PTR_DAT_00ad41dc,0,DAT_00ad41c8,(DAT_00ad41d4 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_00ad41d4 = DAT_00ad41d4 + 0x10;
    DAT_00ad41c8 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_00ad41c8 + DAT_00ad41c4 * 0x14);
  iVar2 = (*DAT_00cc74c2)(PTR_DAT_00ad41dc,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*DAT_00cc7546)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00ad41c4 = DAT_00ad41c4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*DAT_00cc74ba)(PTR_DAT_00ad41dc,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

