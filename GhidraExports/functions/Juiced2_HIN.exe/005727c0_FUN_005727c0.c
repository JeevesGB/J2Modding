// FUN_005727c0 at 005727c0

void __fastcall FUN_005727c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  
  *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(param_1 + 0x428);
  uVar1 = *(uint *)(param_1 + 0x42c);
  uVar2 = *(uint *)(in_EAX + 0xa0);
  *(uint *)(in_EAX + 0xa4) = uVar1;
  iVar3 = 3;
  if (uVar2 < 0x4e51) {
    if (uVar2 == 0x4e50) goto switchD_0057291d_caseD_4145;
    if (uVar2 < 0x4753) {
      if (uVar2 != 0x4752) {
        if (uVar2 < 0x4145) {
          if (uVar2 != 0x4144) {
            if (uVar2 < 0x3e55) {
              if (uVar2 != 0x3e54) {
                if (uVar2 == 0x1002) goto switchD_0057287d_caseD_40;
                if (uVar2 == 0x10de) {
                  if (uVar1 < 0x144) {
                    if (uVar1 < 0x140) {
                      switch(uVar1) {
                      case 0x20:
                      case 0x28:
                      case 0x29:
                      case 0x2c:
                      case 0x2d:
                      case 0x49:
                      case 0x4e:
                      case 0xa0:
                      case 0xc0:
                      case 0xc1:
                      case 0xc2:
                      case 0xcc:
                      case 0xcd:
                      case 0xce:
                      case 0xfd:
                      case 0xfe:
                      case 0xff:
                      case 0x100:
                      case 0x101:
                      case 0x103:
                      case 0x110:
                      case 0x111:
                      case 0x112:
                      case 0x113:
                        break;
                      default:
                        goto switchD_0057287d_caseD_21;
                      case 0x40:
                      case 0x41:
                      case 0x42:
                      case 0x43:
                      case 0x45:
                      case 200:
                      case 0xc9:
                      case 0xf0:
                        goto switchD_0057287d_caseD_40;
                      }
                    }
                  }
                  else {
                    if (0x253 < uVar1) {
                      switch(uVar1) {
                      case 600:
                      case 0x259:
                      case 0x25b:
                      case 0x280:
                      case 0x281:
                      case 0x282:
                      case 0x286:
                      case 0x288:
                      case 0x289:
                      case 0x28c:
                      case 0x316:
                      case 0x317:
                      case 0x31a:
                      case 0x31b:
                      case 0x31c:
                      case 0x31d:
                      case 0x31e:
                      case 799:
                      case 800:
                      case 0x321:
                      case 0x322:
                      case 0x323:
                      case 0x324:
                      case 0x325:
                      case 0x326:
                      case 0x327:
                      case 0x328:
                      case 0x329:
                      case 0x32a:
                      case 0x32b:
                      case 0x32c:
                      case 0x32d:
                      case 0x32f:
                      case 0x347:
                      case 0x348:
                        goto switchD_0057287d_caseD_20;
                      default:
                        goto switchD_0057287d_caseD_21;
                      case 0x301:
                      case 0x302:
                      case 0x308:
                      case 0x309:
                      case 0x311:
                      case 0x312:
                      case 0x313:
                      case 0x314:
                      case 0x334:
                      case 0x338:
                      case 0x33f:
                      case 0x341:
                      case 0x342:
                      case 0x343:
                      case 0x344:
                      case 0x345:
                      case 0x34e:
                      case 0x34f:
                        goto switchD_005728d1_caseD_301;
                      }
                    }
                    if (uVar1 < 0x250) {
                      switch(uVar1) {
                      case 0x144:
                      case 0x147:
                      case 0x148:
                      case 0x149:
                      case 0x164:
                      case 0x167:
                      case 0x169:
                      case 0x16b:
                      case 0x16c:
                      case 0x16d:
                      case 0x211:
                      case 0x212:
                      case 0x215:
                      case 0x228:
                        goto switchD_0057287d_caseD_40;
                      case 0x145:
                      case 0x14b:
                      case 0x14c:
                      case 0x14d:
                      case 0x14e:
                      case 0x14f:
                      case 0x150:
                      case 0x151:
                      case 0x152:
                      case 0x153:
                      case 0x160:
                      case 0x161:
                      case 0x170:
                      case 0x171:
                      case 0x172:
                      case 0x173:
                      case 0x174:
                      case 0x175:
                      case 0x176:
                      case 0x177:
                      case 0x178:
                      case 0x179:
                      case 0x17a:
                      case 0x17c:
                      case 0x17d:
                      case 0x181:
                      case 0x182:
                      case 0x183:
                      case 0x185:
                      case 0x186:
                      case 0x187:
                      case 0x188:
                      case 0x18a:
                      case 0x18b:
                      case 0x18c:
                      case 0x18d:
                      case 0x1a0:
                      case 0x1f0:
                      case 0x200:
                      case 0x201:
                      case 0x202:
                      case 0x203:
                        break;
                      default:
                        goto switchD_0057287d_caseD_21;
                      }
                    }
                  }
                  goto switchD_0057287d_caseD_20;
                }
                if (uVar2 != 0x3e50) goto switchD_0057287d_caseD_21;
              }
            }
            else if ((uVar2 != 0x3e70) && (uVar2 != 0x3e74)) goto switchD_0057287d_caseD_21;
switchD_005728d1_caseD_301:
            iVar3 = 2;
            goto switchD_0057287d_caseD_21;
          }
        }
        else {
          if (uVar2 < 0x4173) {
            if (uVar2 < 0x4170) {
              switch(uVar2) {
              case 0x4145:
              case 0x4146:
              case 0x4148:
              case 0x4150:
              case 0x4151:
              case 0x4152:
              case 0x4168:
                break;
              default:
                goto switchD_0057287d_caseD_21;
              case 0x4149:
              case 0x4164:
              case 0x4169:
                goto switchD_0057287d_caseD_20;
              }
            }
            goto switchD_0057291d_caseD_4145;
          }
          if (0x4742 < uVar2) {
            switch(uVar2) {
            case 0x4744:
            case 0x4749:
            case 0x474c:
            case 0x474d:
            case 0x474e:
            case 0x474f:
            case 0x4750:
              goto switchD_0057287d_caseD_20;
            default:
              goto switchD_0057287d_caseD_21;
            }
          }
          if (uVar2 != 0x4742) {
            if (uVar2 < 0x4338) {
              if ((uVar2 < 0x4336) && (uVar2 != 0x4242)) goto switchD_0057287d_caseD_21;
            }
            else if (uVar2 != 0x4437) goto switchD_0057287d_caseD_21;
          }
        }
      }
    }
    else if (uVar2 < 0x4c43) {
      if (uVar2 != 0x4c42) {
        if (0x496f < uVar2) {
          switch(uVar2) {
          case 0x4a48:
          case 0x4a49:
          case 0x4a4a:
          case 0x4a4b:
          case 0x4a4c:
          case 0x4a4d:
          case 0x4a4e:
          case 0x4a68:
          case 0x4a69:
          case 0x4a6a:
          case 0x4a6b:
          case 0x4a6c:
          case 0x4a6d:
          case 0x4a6e:
          case 0x4a70:
            goto switchD_0057287d_caseD_40;
          default:
            goto switchD_0057287d_caseD_21;
          }
        }
        if (uVar2 < 0x496e) {
          if (uVar2 < 0x475b) {
            if ((uVar2 < 0x4759) && ((uVar2 < 0x4754 || (0x4757 < uVar2))))
            goto switchD_0057287d_caseD_21;
          }
          else if ((uVar2 < 0x4966) || (0x4967 < uVar2)) goto switchD_0057287d_caseD_21;
        }
      }
    }
    else {
      if (0x4c67 < uVar2) {
        if (uVar2 < 0x4e47) {
          if (uVar2 < 0x4e44) {
            if (((uVar2 != 0x4c6f) && (uVar2 != 0x4d46)) && (uVar2 != 0x4d4c))
            goto switchD_0057287d_caseD_21;
            goto switchD_0057287d_caseD_20;
          }
        }
        else {
          if (uVar2 < 0x4e48) goto switchD_0057287d_caseD_21;
          if (0x4e49 < uVar2) {
            if (uVar2 != 0x4e4a) goto switchD_0057287d_caseD_21;
            goto switchD_005728d1_caseD_301;
          }
        }
switchD_0057291d_caseD_4145:
        iVar3 = 2;
        goto switchD_0057287d_caseD_21;
      }
      if (uVar2 < 0x4c66) {
        switch(uVar2) {
        case 0x4c45:
        case 0x4c46:
        case 0x4c47:
        case 0x4c49:
        case 0x4c4d:
        case 0x4c50:
        case 0x4c52:
        case 0x4c57:
        case 0x4c59:
        case 0x4c5a:
          break;
        default:
          goto switchD_0057287d_caseD_21;
        }
      }
    }
  }
  else if (uVar2 < 0x556b) {
    if (uVar2 == 0x556a) goto switchD_0057287d_caseD_40;
    if (uVar2 < 0x516e) {
      if (uVar2 != 0x516d) {
        if (0x5147 < uVar2) {
          switch(uVar2) {
          case 0x514c:
          case 0x514d:
          case 0x514e:
          case 0x514f:
          case 0x5157:
          case 0x5159:
          case 0x515a:
            goto switchD_0057287d_caseD_20;
          default:
            goto switchD_0057287d_caseD_21;
          }
        }
        if (uVar2 < 0x5144) {
          if (uVar2 < 0x4e6a) {
            if (((uVar2 < 0x4e68) && (uVar2 != 0x4e52)) && (2 < uVar2 - 0x4e64))
            goto switchD_0057287d_caseD_21;
            goto switchD_0057291d_caseD_4145;
          }
          if (uVar2 == 0x4e6a) goto switchD_005728d1_caseD_301;
          if ((uVar2 < 0x5041) || (0x5058 < uVar2)) goto switchD_0057287d_caseD_21;
        }
      }
    }
    else {
      if (0x544c < uVar2) {
        if (uVar2 < 0x554b) {
          if (uVar2 != 0x554a) {
            if (uVar2 < 0x5452) goto switchD_0057287d_caseD_21;
            if (uVar2 < 0x5456) goto switchD_0057287d_caseD_20;
            if (uVar2 != 0x5548) goto switchD_0057287d_caseD_21;
          }
        }
        else if (uVar2 != 0x5568) goto switchD_0057287d_caseD_21;
        goto switchD_0057287d_caseD_40;
      }
      if (uVar2 != 0x544c) {
        if (uVar2 < 0x5349) {
          if (uVar2 < 0x5345) {
            switch(uVar2) {
            case 0x5245:
            case 0x5246:
            case 0x524b:
            case 0x524c:
              break;
            default:
              goto switchD_0057287d_caseD_21;
            }
          }
        }
        else if ((uVar2 < 0x534b) || ((0x534e < uVar2 && (uVar2 != 0x5446))))
        goto switchD_0057287d_caseD_21;
      }
    }
  }
  else {
    if (0x5c63 < uVar2) {
      if (uVar2 < 0x5d6e) {
        if (uVar2 != 0x5d6d) {
          switch(uVar2) {
          case 0x5d44:
            goto switchD_0057287d_caseD_20;
          default:
            goto switchD_0057287d_caseD_21;
          case 0x5d4d:
          case 0x5d4f:
          case 0x5d52:
          case 0x5d57:
            break;
          }
        }
      }
      else {
        if (0x5d77 < uVar2) {
          if (1 < uVar2 - 0x7834) goto switchD_0057287d_caseD_21;
          goto switchD_0057287d_caseD_20;
        }
        if (((uVar2 != 0x5d77) && (uVar2 != 0x5d6f)) && (uVar2 != 0x5d72))
        goto switchD_0057287d_caseD_21;
      }
switchD_0057287d_caseD_40:
      iVar3 = 4;
      goto switchD_0057287d_caseD_21;
    }
    if (uVar2 != 0x5c63) {
      if (0x5b60 < uVar2) {
        switch(uVar2) {
        default:
          goto switchD_0057287d_caseD_21;
        case 0x5c61:
          goto switchD_0057287d_caseD_20;
        }
      }
      if (uVar2 == 0x5b60) goto switchD_0057287d_caseD_21;
      if (uVar2 < 0x5942) {
        if ((uVar2 < 0x5940) && ((uVar2 != 0x5656 && ((uVar2 < 0x5834 || (0x5835 < uVar2))))))
        goto switchD_0057287d_caseD_21;
      }
      else if ((uVar2 < 0x5960) || ((0x5961 < uVar2 && (uVar2 != 0x5964))))
      goto switchD_0057287d_caseD_21;
    }
  }
switchD_0057287d_caseD_20:
  iVar3 = 0;
switchD_0057287d_caseD_21:
  FUN_00572570((&DAT_0078f448)[iVar3 * 6],(&DAT_0078f44c)[iVar3 * 6],(&DAT_0078f450)[iVar3 * 6],
               (&DAT_0078f454)[iVar3 * 6],(&DAT_0078f458)[iVar3 * 6],(&DAT_0078f45c)[iVar3 * 6]);
  return;
}

