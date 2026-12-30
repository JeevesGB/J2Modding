// FUN_0060c1b0 at 0060c1b0

undefined4 * FUN_0060c1b0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0x4001;
    *puVar3 = jet::public_interface::IVertexFormatMgr::vftable;
    iVar1 = *param_2;
    puVar3[2] = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    FUN_0060c250();
    if ((puVar3[1] & 0x40000000) == 0) {
      LOCK();
      puVar3[1] = puVar3[1] | 0x8000000;
      UNLOCK();
      *param_1 = puVar3;
      return param_1;
    }
    FUN_005a0220();
  }
  *param_1 = 0;
  return param_1;
}

