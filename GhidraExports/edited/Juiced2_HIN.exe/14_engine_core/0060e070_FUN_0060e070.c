// FUN_0060e070 at 0060e070

/* WARNING: Removing unreachable block (ram,0x0060e0eb) */
/* WARNING: Removing unreachable block (ram,0x0060e0fc) */
/* WARNING: Removing unreachable block (ram,0x0060e108) */
/* WARNING: Removing unreachable block (ram,0x0060e111) */

void FUN_0060e070(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0x70,0x10,0,0,piVar3);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0060e620(param_1,param_2);
    if (iVar4 != 0) {
      iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
      puVar1 = (uint *)(iVar2 + 8 + iVar4);
      if ((*(uint *)(iVar2 + 8 + iVar4) & 0x40000000) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        FUN_0056cd30();
        iVar4 = 0;
      }
    }
  }
  *unaff_ESI = iVar4;
  return;
}

