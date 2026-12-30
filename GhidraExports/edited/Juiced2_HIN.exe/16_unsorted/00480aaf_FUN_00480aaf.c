// FUN_00480aaf at 00480aaf

void FUN_00480aaf(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_8 [4];
  
  puVar3 = param_2;
  iVar2 = param_1;
  (**(code **)(*(int *)*param_2 + 0x14))(&param_1,2);
  FUN_0047f1fb(iVar2);
  (**(code **)(*(int *)*puVar3 + 0x14))(&param_1,2);
  FUN_0047f1fb(iVar2 + 0xc);
  puVar3 = param_2;
  FUN_00409de6();
  FUN_00409de6();
  FUN_00409de6();
  FUN_00409de6();
  (**(code **)(*(int *)*puVar3 + 0x14))(local_8,4);
  FUN_0047f22c(iVar2 + 0x48);
  (**(code **)(*(int *)*puVar3 + 0x14))(&param_2,4);
  iVar1 = *(int *)*puVar3;
  *(undefined4 **)(iVar2 + 0x58) = param_2;
  (**(code **)(iVar1 + 0x14))(&param_2,4);
  iVar1 = *(int *)*puVar3;
  *(undefined4 **)(iVar2 + 0x5c) = param_2;
  (**(code **)(iVar1 + 0x14))(&param_2,4);
  iVar1 = *(int *)*puVar3;
  *(undefined4 **)(iVar2 + 0x60) = param_2;
  (**(code **)(iVar1 + 0x14))(&param_2,4);
  iVar1 = *(int *)*puVar3;
  *(undefined4 **)(iVar2 + 100) = param_2;
  (**(code **)(iVar1 + 0x14))(iVar2 + 0x68,4);
  (**(code **)(*(int *)*puVar3 + 0x14))(iVar2 + 0x6c,4);
  (**(code **)(*(int *)*puVar3 + 0x14))(iVar2 + 0x70,4);
  (**(code **)(*(int *)*puVar3 + 0x14))(iVar2 + 0x74,4);
  (**(code **)(*(int *)*puVar3 + 0x14))(iVar2 + 0x78,1);
  return;
}

