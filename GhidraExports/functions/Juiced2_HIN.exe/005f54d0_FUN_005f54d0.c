// FUN_005f54d0 at 005f54d0

void FUN_005f54d0(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x7a8,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = FUN_005f4ef0(param_2,puVar2,param_3);
    if ((puVar2 == (undefined4 *)0x0) || (puVar2[1] != -1)) goto LAB_005f551e;
    InterlockedDecrement(puVar2 + 1);
  }
  puVar2 = (undefined4 *)0x0;
LAB_005f551e:
  bVar3 = DAT_007a0d50 == (undefined4 *)0x0;
  *unaff_ESI = puVar2;
  if ((bVar3) && (puVar2 != (undefined4 *)0x0)) {
    DAT_007a0d50 = puVar2;
    FUN_005da930();
  }
  return;
}

