// FUN_00991baa at 00991baa

void __thiscall FUN_00991baa(int param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  puVar6 = (uint *)(param_1 + 0x84);
  for (puVar7 = (undefined4 *)(-(uint)((uint *)*puVar6 != puVar6) & *puVar6);
      puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)((uint)*puVar7 & -(uint)((uint *)*puVar7 != puVar6))) {
    if (((puVar7[6] != 0xfe) && (puVar7[2] != 0 || puVar7[3] != 0)) &&
       (cVar4 = FUN_0098fdad(), cVar4 == '\0')) {
      for (puVar8 = (undefined4 *)(-(uint)((uint *)*puVar6 != puVar6) & *puVar6);
          puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)((uint)*puVar8 & -(uint)((uint *)*puVar8 != puVar6))) {
        if (((puVar8[2] != puVar7[2]) || (puVar8[3] != puVar7[3])) &&
           ((puVar8[2] != 0 || puVar8[3] != 0 && (cVar4 = FUN_0098fdad(), cVar4 == '\0')))) {
          uVar1 = puVar8[2];
          uVar2 = puVar8[3];
          uVar10 = 0;
          uVar3 = puVar7[6];
          uVar9 = 0;
          uVar5 = FUN_00973cfe(1);
          FUN_009a4cc0(uVar3,uVar1,uVar2,1 << (param_2 & 0x1f),uVar5,uVar9,uVar10);
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  return;
}

