// FUN_0095089e at 0095089e

int __thiscall FUN_0095089e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0095052c(param_2);
  if (-1 < iVar1) {
    iVar2 = FUN_0093eb31(*(undefined4 *)(param_1 + 0x118),DAT_00ab6264);
    if (iVar2 == 0) {
      iVar1 = -0x7fff0001;
    }
    else {
      FUN_0093e5b3(iVar2,&param_2);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x130);
      FUN_008b71ee(*(undefined4 *)(param_1 + 0x118),0,*(undefined4 *)(*(int *)(param_1 + 0x130) + 8)
                  );
      FUN_009531f1(*(undefined4 *)(param_1 + 0x118),
                   *(undefined4 *)(*(int *)(param_1 + 0x130) + 0x10));
      FUN_008af695(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(*(int *)(param_1 + 0x130) + 0xc)
                  );
    }
  }
  return iVar1;
}

