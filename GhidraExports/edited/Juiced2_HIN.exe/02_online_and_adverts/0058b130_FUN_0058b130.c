// FUN_0058b130 at 0058b130

void __fastcall FUN_0058b130(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)(param_2 + 0x40);
  puVar4 = (undefined4 *)(*(int *)(param_2 + 0xc) + 8);
  puVar5 = puVar1;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(param_2 + 0x178);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 8);
    *puVar1 = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(iVar3 + 8);
    puVar2 = (undefined8 *)(iVar3 + 0xc);
  }
  else {
    *puVar1 = *(undefined4 *)(iVar3 + 0xe0);
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(iVar3 + 0xe4);
    puVar2 = (undefined8 *)(iVar3 + 0xe8);
  }
  *(undefined8 *)(param_2 + 0x48) = *puVar2;
  *(undefined8 *)(param_2 + 0x50) = puVar2[1];
  return;
}

