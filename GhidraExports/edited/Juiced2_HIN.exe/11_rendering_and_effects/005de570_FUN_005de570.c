// FUN_005de570 at 005de570

undefined4 * __thiscall FUN_005de570(void *this,undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)((int)this + 0xc);
    puVar1 = puVar4 + 1;
    *puVar1 = 0x4001;
    *puVar4 = VShaderFloats::vftable;
    puVar4[2] = param_2;
    puVar4[3] = uVar2;
    if ((*puVar1 & 0x40000000) == 0) {
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
      *param_1 = puVar4;
      return param_1;
    }
    FUN_005a0220();
  }
  *param_1 = 0;
  return param_1;
}

