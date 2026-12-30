// FUN_008b2fcc at 008b2fcc

int __thiscall FUN_008b2fcc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined4 *)*param_2;
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 8) = *puVar3;
    *(undefined4 *)(param_1 + 0xc) = puVar3[1];
    *(undefined4 *)(param_1 + 0x10) = puVar3[2];
  }
  iVar2 = FUN_008b2ef2();
  if (-1 < iVar2) {
    uVar4 = 0;
    puVar3 = (undefined4 *)(param_1 + 0xcc);
    do {
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_0093e5b3(*puVar3,&param_2);
      if (-1 < iVar2) {
        param_2[2] = param_2[2] | 3;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 5);
    if ((((-1 < iVar2) &&
         (iVar2 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0xbc), -1 < iVar2)) &&
        (iVar2 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0x18,100,0xffffffff),
        iVar1 = DAT_00a7b31c, -1 < iVar2)) && (*(int *)(param_1 + 0x14) = DAT_00a7b31c, iVar1 == 0))
    {
      iVar2 = -0x7fffbffb;
    }
  }
  return iVar2;
}

