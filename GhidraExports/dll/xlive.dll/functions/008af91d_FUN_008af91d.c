// FUN_008af91d at 008af91d

int __thiscall FUN_008af91d(int param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined4 *)*param_2;
  iVar4 = FUN_008af5e1();
  if (-1 < iVar4) {
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = *puVar1;
      *(undefined4 *)(param_1 + 0x20) = puVar1[2];
      *(undefined4 *)(param_1 + 0x24) = puVar1[3];
    }
    iVar4 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x14);
    iVar5 = DAT_00a7b31c;
    if (-1 < iVar4) {
      *(int *)(param_1 + 8) = DAT_00a7b31c;
      if ((iVar5 == 0) ||
         (iVar5 = *(int *)(iVar5 + 0x7f8), *(int *)(param_1 + 0xc) = iVar5, iVar5 == 0)) {
        iVar4 = -0x7fffbffb;
      }
      else {
        cVar2 = FUN_008aeac8();
        if ((cVar2 == '8') && (iVar4 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x54),0), iVar4 < 0))
        {
          return iVar4;
        }
        uVar6 = 0;
        uVar3 = FUN_008aeac8(0);
        iVar5 = FUN_009cf4e3(uVar3,uVar6);
        *(uint *)(param_1 + 0x28) = (uint)(iVar5 != 0);
        if ((-1 < iVar4) && (puVar1 != (undefined4 *)0x0)) {
          FUN_005431b5(puVar1);
        }
      }
    }
  }
  return iVar4;
}

