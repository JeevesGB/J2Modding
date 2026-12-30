// ___sbh_alloc_new_region at 00bfef99

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00422044 == DAT_00422054) {
    iVar2 = FUN_00488e7b(0x17f8fa4a,0,DAT_00422048,(DAT_00422054 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_00422054 = DAT_00422054 + 0x10;
    DAT_00422048 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_00422048 + DAT_00422044 * 0x14);
  iVar2 = (*(code *)&LAB_004083b9_2)(0x17f8fa4a,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*(code *)0xd74cc)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00422044 = DAT_00422044 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    FUN_004143c3(0x17f8fa4a,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

