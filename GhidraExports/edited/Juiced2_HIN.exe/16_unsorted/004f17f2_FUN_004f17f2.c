// FUN_004f17f2 at 004f17f2

int __fastcall FUN_004f17f2(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 5;
  *(undefined4 *)(param_1 + 0x20) = 5;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x14,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004fded7();
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  piVar1 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar1);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_004f3744(this,puVar4);
  }
  *(undefined4 **)(param_1 + 8) = puVar4;
  return param_1;
}

