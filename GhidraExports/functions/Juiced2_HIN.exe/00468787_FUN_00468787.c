// FUN_00468787 at 00468787

undefined4 * __fastcall FUN_00468787(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_EAX;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = *in_EAX;
    uVar1 = in_EAX[1];
    *puVar4 = param_1;
    puVar4[2] = uVar1;
  }
  iVar2 = param_1[2];
  if (param_1[1] == *param_1 + iVar2 * 4) {
    uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    FUN_00499865(uVar5);
  }
  piVar3 = (int *)param_1[1];
  param_1[1] = (int)(piVar3 + 1);
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)puVar4;
  }
  return puVar4;
}

