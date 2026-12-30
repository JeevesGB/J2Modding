// ___sbh_find_block at 00b16bc4

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

undefined * ___sbh_find_block(int param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0040d6d4;
  while( true ) {
    if (PTR_DAT_0040d6d4 + (int)PTR_DAT_0040d6d0 * 0x14 <= puVar1) {
      return (undefined *)0x0;
    }
    if ((uint)(param_1 - *(int *)(puVar1 + 0xc)) < 0x100000) break;
    puVar1 = puVar1 + 0x14;
  }
  return puVar1;
}

