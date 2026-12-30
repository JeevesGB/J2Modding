// FUN_00407575 at 00407575

void FUN_00407575(void)

{
  int in_EAX;
  int iVar1;
  HANDLE hProcess;
  int iVar2;
  int extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *piVar3;
  int extraout_ECX_03;
  int extraout_ECX_04;
  void *this;
  void *this_00;
  int *piVar4;
  float fVar5;
  double local_24;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_24 = 0.0;
  if (DAT_007a08e8 != 0) {
    while (iVar2 = DAT_007a0c7c, (~*(uint *)(*(int *)(in_EAX + 4) + 0x18) & 1) == 0) {
      if ((DAT_007a0b68 != 0) && (DAT_007a0b6c == 0)) {
        piVar4 = (int *)(DAT_007a0c7c + 0x18);
        local_10 = (int *)0x0;
        local_8 = 0;
        if (*(int *)(DAT_007a0c7c + 0x1c) - *piVar4 >> 2 != 0) {
          do {
            piVar3 = *(int **)(*piVar4 + local_8 * 4);
            iVar1 = (**(code **)(*piVar3 + 0x2c))();
            if (iVar1 != 0) {
              (**(code **)(*piVar3 + 0x38))(0,0);
            }
            local_8 = local_8 + 1;
          } while (local_8 < (uint)(*(int *)(iVar2 + 0x1c) - *piVar4 >> 2));
        }
        if (DAT_007a0b74 == 0) {
          if (DAT_007a0b70 != 0) {
            FUN_00570750();
          }
        }
        else {
          local_10 = (int *)0x29a;
        }
        piVar4 = local_10;
        hProcess = GetCurrentProcess();
        TerminateProcess(hProcess,(UINT)piVar4);
      }
      local_8 = 0;
      FUN_00403009();
      FUN_0040995b();
      iVar2 = *(int *)(in_EAX + 0x410);
      if (((iVar2 != 0) && (0.0 < *(float *)(iVar2 + 4))) &&
         (fVar5 = *(float *)(iVar2 + 4) - *(float *)(*(int *)(in_EAX + 4) + 0x28),
         *(float *)(iVar2 + 4) = fVar5, fVar5 <= 0.0)) {
        FUN_0040c2df();
      }
      if (*(undefined4 **)(in_EAX + 0x18) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_EAX + 0x18))(*(undefined4 *)(*(int *)(in_EAX + 4) + 0x28));
      }
      if (*(int **)(in_EAX + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x58) + 0x14))();
        iVar2 = (**(code **)(**(int **)(in_EAX + 0x58) + 0x18))();
        if (iVar2 != 0) {
          local_8 = 1;
        }
      }
      FUN_0040948a(in_EAX);
      piVar4 = DAT_007a0a9c;
      iVar2 = extraout_ECX;
      if (DAT_007a0a9c != (int *)0x0) {
        piVar3 = DAT_007a0a9c + 5;
        local_10 = piVar3;
        if (*piVar3 != 0) {
          if (DAT_007a0a9c[2] != 0) {
            FUN_0056b300();
            piVar3 = extraout_ECX_00;
          }
          if (piVar4[4] != 0) {
            FUN_005649e0();
            piVar3 = extraout_ECX_01;
          }
          if (piVar4[3] != 0) {
            FUN_005649e0();
            piVar3 = extraout_ECX_02;
          }
          *local_10 = 0;
        }
        if (((0.0 < (float)piVar4[0xe]) &&
            (fVar5 = (float)piVar4[0xe] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24),
            piVar4[0xe] = (int)fVar5, fVar5 <= 0.0)) && (piVar4[2] != 0)) {
          FUN_0056b340(piVar3,piVar4[2]);
        }
        FUN_004f8cb3(piVar4);
        iVar2 = extraout_ECX_03;
      }
      if (*(int *)(in_EAX + 0x3c8) != 0) {
        if (*(int *)(in_EAX + 0x3cc) != 0) {
          FUN_00416b95(iVar2);
          iVar2 = extraout_ECX_04;
        }
        FUN_00416b95(iVar2);
      }
      if (*(int **)(in_EAX + 0x48) == (int *)0x0) {
        if (*(int **)(in_EAX + 0x4c) != (int *)0x0) {
          (**(code **)(**(int **)(in_EAX + 0x4c) + 4))(*(undefined4 *)(in_EAX + 0x460));
          iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x4c) + 8) + 8) + 0x10);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 0xc4) = 0xf;
          }
          if ((*(float *)(in_EAX + 0x460) == 0.0) ||
             (*(int *)(*(int *)(in_EAX + 0x3dc) + 0xb0) != 0)) {
            iVar2 = 1;
          }
          else {
            iVar2 = 0;
          }
          iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x4c) + 8) + 8);
          piVar4 = FUN_00688ef0(this_00,&local_18);
          FUN_00689740(*piVar4,iVar1,*(float *)(in_EAX + 0x460),iVar2);
          if (local_18 != 0) {
            FUN_0056f0d0();
            local_18 = 0;
          }
        }
      }
      else {
        (**(code **)(**(int **)(in_EAX + 0x48) + 4))(*(undefined4 *)(in_EAX + 0x460));
        if ((*(float *)(in_EAX + 0x460) == 0.0) || (*(int *)(*(int *)(in_EAX + 0x3dc) + 0xb0) != 0))
        {
          iVar2 = 1;
        }
        else {
          iVar2 = 0;
        }
        iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x48) + 8) + 8);
        piVar4 = FUN_00688ef0(this,&local_14);
        FUN_00689740(*piVar4,iVar1,*(float *)(in_EAX + 0x460),iVar2);
        if (local_14 != 0) {
          FUN_0056f0d0();
          local_14 = 0;
        }
      }
      if (*(int **)(in_EAX + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x20) + 0x18))(*(undefined4 *)(in_EAX + 0x460));
      }
      DAT_007a0f44 = *(float *)(in_EAX + 0x460) + DAT_007a0f44;
      if (*(int *)(in_EAX + 0x3a4) != 0) {
        FUN_00415364(*(float *)(in_EAX + 0x460));
      }
      if (*(int *)(in_EAX + 0x3a8) != 0) {
        piVar4 = (int *)(*(int *)(in_EAX + 0x3a8) + 0x9208);
        local_10 = (int *)0x40;
        do {
          if (*piVar4 != 0) {
            FUN_00424e6f(*piVar4);
          }
          piVar4 = piVar4 + 1;
          local_10 = (int *)((int)local_10 + -1);
        } while (local_10 != (int *)0x0);
      }
      if (((*(int *)(DAT_007a08e8 + 0x48) != 0) &&
          (piVar4 = *(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28), piVar4 != (int *)0x0)) &&
         (DAT_007a0ad4 != 0)) {
        FUN_0041bd89(piVar4);
      }
      if (((*(int *)(in_EAX + 0x48) != 0) || (*(int *)(in_EAX + 0x4c) != 0)) &&
         (*(int *)(DAT_007a08e8 + 0x78) != 0)) {
        FUN_004040ce(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24));
      }
      if (*(int *)(in_EAX + 0x6c) != 0) {
        FUN_00404588(*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24));
      }
      if (*(int *)(in_EAX + 0x68) != 0) {
        FUN_0040232e((uint)(DAT_007a0948 == 0));
      }
      if (*(int **)(in_EAX + 0x74) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x74) + 0xc))();
      }
      if (*(int **)(in_EAX + 0x70) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x70) + 0xc))();
      }
      (**(code **)(**(int **)(in_EAX + 4) + 0x54))();
      FUN_004046f1();
      if (*(int **)(in_EAX + 0x54) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x54) + 0x14))();
      }
      if (*(int **)(in_EAX + 0x50) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x50) + 0x14))();
      }
      FUN_00404722();
      if ((*(int **)(in_EAX + 100) != (int *)0x0) && (*(int *)(in_EAX + 0x58) == 0)) {
        (**(code **)(**(int **)(in_EAX + 100) + 0x18))
                  (*(undefined4 *)(*(int *)(DAT_007a08e8 + 4) + 0x24),0);
      }
      FUN_0040745d(in_EAX);
      if ((local_8 == 0) && (*(int *)(in_EAX + 0x58) != 0)) {
        FUN_005f7320(*(int **)(in_EAX + 4),1);
      }
      else {
        FUN_005f7320(*(int **)(in_EAX + 4),0);
        if ((local_8 != 0) && (*(int *)(in_EAX + 0x58) != 0)) {
          FUN_0056f0d0();
          *(undefined4 *)(in_EAX + 0x58) = 0;
        }
      }
      if (*(int **)(in_EAX + 0x3d8) != (int *)0x0) {
        (**(code **)(**(int **)(in_EAX + 0x3d8) + 0x30))();
      }
      if ((*(int *)(in_EAX + 0x40c) != 0) &&
         (((*(int *)(in_EAX + 0x4c) != 0 &&
           (iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(in_EAX + 0x4c) + 8) + 8) + 0x50))(),
           iVar2 != 0)) ||
          ((*(int *)(in_EAX + 0x48) != 0 &&
           (iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(in_EAX + 0x48) + 8) + 8) + 0x50))(),
           iVar2 != 0)))))) {
        FUN_0056f0d0();
        *(undefined4 *)(in_EAX + 0x40c) = 0;
        if (*(int *)(in_EAX + 0x46c) != 0) {
          *(int *)(in_EAX + 0x46c) = 0;
          local_c = 1;
          local_24 = 5.0;
        }
      }
      if ((DAT_007a08e4 != '\0') || (local_c != 0)) {
        if (local_24 <= 0.0) {
          local_c = 0;
          DAT_007a08e4 = '\0';
        }
        else {
          local_24 = local_24 - (double)*(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
        }
      }
      FUN_00574bd0();
      if (DAT_007a0bec != 0) {
        (**(code **)(**(int **)(in_EAX + 4) + 0x48))();
        FUN_0067cb20();
      }
    }
  }
  return;
}

