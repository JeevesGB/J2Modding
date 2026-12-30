// FUN_0089cec0 at 0089cec0

void __fastcall FUN_0089cec0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"sliderVolume",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"chkMute",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnPlayback",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btnRecording",param_1 + 0x18);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"txtCurrentdevice",param_1 + 0x1c);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"txtCurrentdevicedescription",param_1 + 0x20);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"txtCurrentdevicebody",param_1 + 0x24);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"txtMetaFull",param_1 + 0x28);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"sliderRecording",param_1 + 0x2c);
                    if (-1 < iVar2) {
                      iVar2 = FUN_00939082(uVar1,L"sliderVad",param_1 + 0x30);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"chkAuto",param_1 + 0x34);
                        if (-1 < iVar2) {
                          FUN_00939082(uVar1,L"chkMic",param_1 + 0x38);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

