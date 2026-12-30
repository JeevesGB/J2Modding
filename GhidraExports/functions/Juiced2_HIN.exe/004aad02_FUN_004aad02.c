// FUN_004aad02 at 004aad02

void FUN_004aad02(int param_1)

{
  int *in_EAX;
  int iVar1;
  undefined1 *this;
  uint uVar2;
  uint uVar3;
  int unaff_EDI;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18 [5];
  
  FUN_00554130(unaff_EDI);
  FUN_0040c3c2(local_18);
  iVar1 = *in_EAX;
  uVar3 = 0;
  if (in_EAX[1] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar3 * 4);
      FUN_00444caf(local_18);
      uVar2 = uVar3;
      if (uVar3 < (uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2)) {
        uVar2 = 0xffffffff;
      }
      this = *(undefined1 **)(iVar1 + 0x2544);
      if (this == (undefined1 *)0x0) {
        this = &DAT_00715997;
      }
      FUN_005545b0(this,unaff_EDI,local_18,(float)(int)uVar2);
      iVar1 = *in_EAX;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(in_EAX[1] - iVar1 >> 2));
  }
  uVar3 = 0;
  if (*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2 != 0) {
    local_20 = 0x64ffffff;
    local_1c = 0x96ffffff;
    do {
      uVar4 = local_20;
      FUN_00553e50(unaff_EDI);
      FUN_0043354a((void *)0x0,uVar4);
      uVar4 = local_1c;
      FUN_00553e50(unaff_EDI);
      FUN_0043354a((void *)0x1,uVar4);
      iVar1 = FUN_00553e50(unaff_EDI);
      *(undefined4 *)(iVar1 + 0x104) = 1;
      iVar5 = 1;
      iVar1 = FUN_00553e50(unaff_EDI);
      FUN_00433572(iVar1,iVar5);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2));
  }
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}

