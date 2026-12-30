// FUN_005deb60 at 005deb60

/* WARNING: Removing unreachable block (ram,0x005debde) */
/* WARNING: Removing unreachable block (ram,0x005debef) */
/* WARNING: Removing unreachable block (ram,0x005debfb) */
/* WARNING: Removing unreachable block (ram,0x005dec04) */

undefined4 * __thiscall FUN_005deb60(void *this,undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)((int)this + 0xc);
    puVar1 = puVar4 + 1;
    *puVar1 = 0x4001;
    *puVar4 = ShaderState::vftable;
    puVar4[2] = param_2;
    puVar4[3] = uVar2;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    else {
      FUN_005a0220();
      puVar4 = (undefined4 *)0x0;
    }
  }
  *param_1 = puVar4;
  return param_1;
}

