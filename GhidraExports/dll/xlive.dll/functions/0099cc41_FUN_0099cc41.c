// FUN_0099cc41 at 0099cc41

void __thiscall FUN_0099cc41(int param_1,char param_2,char param_3,char param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  puVar1 = (uint *)(param_1 + 0xc);
  puVar5 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
joined_r0x0099cc67:
  puVar4 = puVar5;
  if (puVar4 == (undefined4 *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
    return;
  }
  puVar2 = (uint *)*puVar4;
  puVar3 = (uint *)puVar4[2];
  puVar5 = (undefined4 *)(-(uint)(puVar2 != puVar1) & (uint)puVar2);
  if ((*puVar3 >> 0x19 & 1) != 0) {
    bVar6 = param_2 == '\0';
    goto LAB_0099cca9;
  }
  if ((param_3 == '\0') || ((puVar3[1] >> 4 & 1) != 0)) goto LAB_0099cc9a;
  goto LAB_0099ccab;
LAB_0099cc9a:
  if (param_4 != '\0') {
    bVar6 = (puVar3[1] >> 4 & 1) == 0;
LAB_0099cca9:
    if (!bVar6) {
LAB_0099ccab:
      puVar4 = (undefined4 *)puVar4[1];
      *puVar4 = puVar2;
      puVar2[1] = (uint)puVar4;
      FUN_0099c729(1);
    }
  }
  goto joined_r0x0099cc67;
}

