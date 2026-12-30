// FUN_00535f10 at 00535f10

undefined4 __thiscall FUN_00535f10(void *this,uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)this + 0xc);
  puVar2 = (uint *)((*param_1 % *(uint *)(iVar1 + 0x58)) * 0x2c + *(int *)(iVar1 + 0x54));
  uVar3 = *puVar2;
  puVar2[1] = uVar3;
  if (*(uint *)(iVar1 + 0x60) < *(int *)(iVar1 + 0x58) + uVar3) {
    uVar3 = uVar3 % *(uint *)(iVar1 + 0x58);
  }
  else {
    uVar3 = *(int *)(iVar1 + 0x58) + uVar3;
  }
  *puVar2 = uVar3;
  *param_1 = uVar3;
  puVar2[10] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  return 0;
}

