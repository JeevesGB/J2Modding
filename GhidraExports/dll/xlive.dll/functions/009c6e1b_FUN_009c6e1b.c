// FUN_009c6e1b at 009c6e1b

uint __fastcall FUN_009c6e1b(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  uVar5 = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(param_1 + 0x30);
    uVar2 = 0;
  }
  else {
    uVar5 = *puVar1;
    puVar6 = puVar1 + 4;
    uVar2 = puVar1[2];
  }
  DVar3 = GetCurrentThreadId();
  FUN_00547ca0(param_1 + 0x22c,0x104,"gp%08x%08x%08x",DVar3,uVar5,uVar2);
  *(undefined4 *)(param_1 + 0x330) = 1;
  uVar4 = FUN_0055a424(param_1 + 0x22c,puVar6,3,0,0,0,0,0,param_1 + 8);
  if (uVar4 == 0x3e5) {
    uVar4 = 0x8000000a;
  }
  else if (0 < (int)uVar4) {
    uVar4 = uVar4 & 0xffff | 0x80070000;
  }
  return uVar4;
}

