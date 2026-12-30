// FUN_0096924d at 0096924d

undefined4 FUN_0096924d(int *param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  uVar2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  uVar4 = (uint)uVar2;
  if (uVar2 == 0) {
    *param_2 = 0;
  }
  else {
    iVar3 = FUN_00936e15(uVar4 * 2 + 2);
    *param_2 = iVar3;
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    iVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(ushort *)(*param_2 + iVar3 * 2) =
             CONCAT11((char)*(undefined2 *)*param_1,(char)((ushort)*(undefined2 *)*param_1 >> 8));
        *param_1 = *param_1 + 2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar4);
    }
    *(undefined2 *)(*param_2 + iVar3 * 2) = 0;
  }
  return 0;
}

