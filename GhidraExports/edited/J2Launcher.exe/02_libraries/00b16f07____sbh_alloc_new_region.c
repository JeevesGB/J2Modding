// ___sbh_alloc_new_region at 00b16f07

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  
  if (PTR_DAT_0040d6d0 == PTR_DAT_0040d6e0) {
    puVar2 = (undefined *)
             (*(code *)0x40a1d08d)
                       (&DAT_00d2b53e,0,PTR_DAT_0040d6d4,((int)PTR_DAT_0040d6e0 * 5 + 0x50) * 4);
    if (puVar2 == (undefined *)0x0) {
      return (undefined4 *)0x0;
    }
    PTR_DAT_0040d6e0 = PTR_DAT_0040d6e0 + 0x10;
    PTR_DAT_0040d6d4 = puVar2;
  }
  puVar1 = (undefined4 *)(PTR_DAT_0040d6d4 + (int)PTR_DAT_0040d6d0 * 0x14);
  iVar3 = (*switchD_00409f94::caseD_0)(&DAT_00d2b53e,8,0x41c4);
  puVar1[4] = iVar3;
  if (iVar3 != 0) {
    iVar3 = (*(code *)0x24ffd9f7)(0,0x100000,0x2000,4);
    puVar1[3] = iVar3;
    if (iVar3 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      PTR_DAT_0040d6d0 = PTR_DAT_0040d6d0 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*pcRam0040a080)(&DAT_00d2b53e,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

