// FUN_00427b9a at 00427b9a

undefined4 FUN_00427b9a(int param_1)

{
  int iVar1;
  int *piVar2;
  void *this;
  float10 fVar3;
  
  if ((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0xb0) == 0) &&
     (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x748) + 0x274) + 0x10) +
              4) == 1)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc0) + 0x270);
    for (piVar2 = *(int **)(iVar1 + 0x1e4); piVar2 != *(int **)(iVar1 + 0x1e8); piVar2 = piVar2 + 1)
    {
      if ((0.0 < *(float *)(*piVar2 + 0x14)) && (*(float *)(*piVar2 + 0x14) < DAT_007940ec)) {
        fVar3 = FUN_0040d723();
        if ((float10)DAT_0078b7c4 < fVar3) {
          return 0;
        }
        FUN_004152a3(this,"ReplayBumperCam_1",0,0,0);
        FUN_005c7fa0(*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),0x1bf
                    );
        FUN_005c7ed0(*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124),0x2d)
        ;
        *(uint *)(param_1 + 0x100) = *(uint *)(param_1 + 0x100) & 0xffffffcb | 0xb;
        return 1;
      }
    }
  }
  return 0;
}

