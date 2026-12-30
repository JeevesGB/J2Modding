// FUN_0090f0fd at 0090f0fd

undefined4 FUN_0090f0fd(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_2 == (ushort *)0x0) {
    uVar2 = 0x80070057;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar6 = 0;
    do {
      puVar3 = (ushort *)(&PTR_u_Normal_00a69d8c)[uVar6];
      puVar5 = param_2;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_0090f153:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0090f158;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_0090f153;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0090f158:
      if (iVar4 == 0) {
        *(uint *)(param_1 + 0x18) = uVar6;
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = 0x8000ffff;
  }
  return uVar2;
}

